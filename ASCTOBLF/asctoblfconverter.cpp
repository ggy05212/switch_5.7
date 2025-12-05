#include "ASCTOBLF/asctoblfconverter.h"
// 辅助函数：限制数值范围
template <class T>
T Range(T n, T tmin, T tmax)
{
    if (n < tmin) return tmin;
    else if (n > tmax) return tmax;
    else return n;
}

AscToBlfConverter::AscToBlfConverter(QObject *parent)
    : QObject(parent), m_isRunning(false)
{
    connect(this, &AscToBlfConverter::progressUpdated, this, [=](int) {});
}

AscToBlfConverter::~AscToBlfConverter()
{
    m_isRunning = false;
}

bool AscToBlfConverter::convert(const QString &ascFilePath, const QString &blfFilePath)
{
    m_ascFilePath = ascFilePath;
    m_blfFilePath = blfFilePath;
    m_isRunning = true;

    processConversion();
    return true;
}

void AscToBlfConverter::processConversion()
{
    QFile ascFile(m_ascFilePath);
    if (!ascFile.open(QIODevice::ReadOnly | QIODevice::Text)) {
        emit errorOccurred("无法打开ASC文件: " + ascFile.errorString());
        emit conversionFinished(false);
        return;
    }

    HANDLE hBlfFile = BLCreateFile(
        m_blfFilePath.toLocal8Bit().data(),
        GENERIC_WRITE
    );
    if (hBlfFile == INVALID_HANDLE_VALUE) {
        emit errorOccurred("无法创建BLF文件: " + m_blfFilePath);
        ascFile.close();
        emit conversionFinished(false);
        return;
    }

    // 解析文件头部的日期时间
    SYSTEMTIME startTime = {0};
    QTextStream ascStream(&ascFile);
    QString line;
    while (ascStream.readLineInto(&line)) {
        line = line.trimmed();
        if (line.startsWith("date")) {
            // 解析日期行：date Thu Oct 23 05:00:00 PM 2025
            QStringList dateParts = line.split(QRegExp("\\s+"), QString::SkipEmptyParts);
            if (dateParts.size() >= 7) {
                // 月份映射
                QMap<QString, int> monthMap = {{"Jan", 1}, {"Feb", 2}, {"Mar", 3}, {"Apr", 4}, {"May", 5}, {"Jun", 6},
                                               {"Jul", 7}, {"Aug", 8}, {"Sep", 9}, {"Oct", 10}, {"Nov", 11}, {"Dec", 12}};

                startTime.wYear = dateParts[6].toUInt();
                startTime.wMonth = monthMap.value(dateParts[2], 1);
                startTime.wDay = dateParts[3].toUInt();

                // 解析时间（05:00:00 PM）
                QString timeStr = dateParts[4];
                QStringList timeParts = timeStr.split(":");
                int hour = timeParts[0].toUInt();
                if (dateParts[5] == "PM" && hour < 12) hour += 12;
                if (dateParts[5] == "AM" && hour == 12) hour = 0;


                startTime.wHour = hour;
                startTime.wMinute = timeParts[1].toUInt();
                startTime.wSecond = timeParts[2].toUInt();
            }
            break;
        }
    }

//    if (startTime.wYear == 0) {
//        GetLocalTime(&startTime); // 解析失败则使用当前时间
//    }
    BLSetMeasurementStartTime(hBlfFile, &startTime);

    // 读取总行数
    QString allContent = ascStream.readAll();
    ascFile.reset();
    ascStream.seek(0);

    // 跳过头部行
    while (ascStream.readLineInto(&line)) {
        line = line.trimmed();
        if (line.isEmpty() || line.startsWith("date") || line.startsWith("base")) {
            continue;
        }
        break;
    }

    // 解析数据行
    int totalLines = allContent.count('\n') + 1;
    int currentLine = 0;
    while (m_isRunning && !line.isEmpty()) {
        currentLine++;
        line = line.trimmed();
        if (!line.isEmpty() && !line.startsWith("//") && !line.startsWith("date") && !line.startsWith("base")) {
            parseCanMessage(line, hBlfFile);
        }

        // 读取下一行
        if (!ascStream.readLineInto(&line)) {
            break;
        }

        // 更新进度
        int progress = (currentLine * 100) / totalLines;
        emit progressUpdated(progress);
    }

    BLCloseHandle(hBlfFile);
    ascFile.close();

    if (m_isRunning) {
        emit conversionFinished(true);
    } else {
        emit errorOccurred("转换被中断");
        emit conversionFinished(false);
    }
}

bool AscToBlfConverter::parseCanMessage(const QString &line, HANDLE hBlfFile)
{
    // 处理多余空格，分割为有效字段
    QStringList parts = line.split(QRegExp("\\s+"), QString::SkipEmptyParts);



    if (parts.size() < 9) { // 适配数据格式的字段数量
        return false;
    }

    try {
        VBLCANMessage2_t canMsg;
        memset(&canMsg, 0, sizeof(canMsg));

        // 填充BLF头部
        canMsg.mHeader.mBase.mSignature = BL_OBJ_SIGNATURE;
        canMsg.mHeader.mBase.mObjectType = BL_OBJ_TYPE_CAN_MESSAGE2;
        canMsg.mHeader.mBase.mObjectSize = sizeof(VBLCANMessage2_t);

        // 时间戳转换（秒 -> 100ns单位）
        double timestamp = parts[0].toDouble();
        qDebug() << "解析的时间戳（秒）：" << QString::number(timestamp, 'f', 6);
        canMsg.mHeader.mObjectTimeStamp = static_cast<ULONGLONG>(timestamp * 1000000000);
        qDebug() << "转换后（100纳秒）：" <<canMsg.mHeader.mObjectTimeStamp;

        // 通道号
        canMsg.mChannel = parts[1].toUInt();

        bool ok;
        UINT64 id = parts[2].toULongLong(&ok, 16);  // 第二个参数16表示十六进制
        if (id > 0x7FF) { // 扩展帧判断
            canMsg.mID = id | 0x80000000;
        } else {
            canMsg.mID = id;
        }

        // 方向（Rx/Tx）
        canMsg.mFlags = (parts[3] == "Tx") ? 0x0001 : 0x0000;

        // 数据长度（DLC）
        canMsg.mDLC = parts[5].toUInt();
        // 修正后的 parseCanMessage 中 Range 调用部分
        canMsg.mDLC = Range<uint>(canMsg.mDLC, 0U, 8U);  // 显式指定模板类型为 uint
        // 数据字节（从第7个字段开始）
        int dataStartIndex = 6;
        for (int i = 0; i < canMsg.mDLC; ++i) {
            if (dataStartIndex + i < parts.size()) {
                canMsg.mData[i] = parts[dataStartIndex + i].toUInt(nullptr, 16);
            } else {
                canMsg.mData[i] = 0;
            }
        }

        // 写入BLF文件
        BLWriteObject(hBlfFile, &canMsg.mHeader.mBase);
        return true;
    } catch (...) {
        emit errorOccurred("解析CAN消息失败: " + line);
        return false;
    }
}

bool AscToBlfConverter::parseErrorFrame(const QString &line, HANDLE hBlfFile)
{
    if (!line.contains("ErrorFrame")) return false;

    try {
        VBLCANErrorFrameExt errorFrame;
        memset(&errorFrame, 0, sizeof(errorFrame));

        errorFrame.mHeader.mBase.mSignature = BL_OBJ_SIGNATURE;
        errorFrame.mHeader.mBase.mObjectType = BL_OBJ_TYPE_CAN_ERROR_EXT;
        errorFrame.mHeader.mBase.mObjectSize = sizeof(VBLCANErrorFrameExt);

        QStringList parts = line.split(QRegExp("\\s+"), QString::SkipEmptyParts);
        if (parts.size() > 0) {
            double timestamp = parts[0].toDouble();
            errorFrame.mHeader.mObjectTimeStamp = static_cast<ULONGLONG>(timestamp * 10000000);
        }

        BLWriteObject(hBlfFile, &errorFrame.mHeader.mBase);
        return true;
    } catch (...) {
        emit errorOccurred("解析错误帧失败: " + line);
        return false;
    }
}

bool AscToBlfConverter::parseStatistic(const QString &line, HANDLE hBlfFile)
{
    if (!line.contains("Statistic")) return false;

    try {
        VBLCANDriverStatistic statistic;
        memset(&statistic, 0, sizeof(statistic));

        statistic.mHeader.mBase.mSignature = BL_OBJ_SIGNATURE;
        statistic.mHeader.mBase.mObjectType = BL_OBJ_TYPE_CAN_STATISTIC;
        statistic.mHeader.mBase.mObjectSize = sizeof(VBLCANDriverStatistic);

        QStringList parts = line.split(QRegExp("\\s+"), QString::SkipEmptyParts);
        if (parts.size() > 0) {
            double timestamp = parts[0].toDouble();
            statistic.mHeader.mObjectTimeStamp = static_cast<ULONGLONG>(timestamp * 10000000);
        }

        BLWriteObject(hBlfFile, &statistic.mHeader.mBase);
        return true;
    } catch (...) {
        emit errorOccurred("解析统计信息失败: " + line);
        return false;
    }
}
