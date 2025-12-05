#pragma once

#include <QObject>
#include <QString>
#include <QFile>
#include <QTextStream>
#include <QDateTime>
#include <QThread>
#include <QDebug>
#include <windows.h>
#include"KUS-ASCTOBLF/BLF/Include/binlog.h"
#include"KUS-ASCTOBLF/BLF/Include/binlog_objects.h"
class AscToBlfConverter : public QObject
{
    Q_OBJECT

public:
    explicit AscToBlfConverter(QObject *parent = nullptr);
    ~AscToBlfConverter() override;

    // 转换函数：输入ASC文件路径，输出BLF文件路径
    bool convert(const QString &ascFilePath, const QString &blfFilePath);

signals:
    // 转换过程中的错误信息
    void errorOccurred(const QString &errorMsg);
    // 转换进度更新（0-100）
    void progressUpdated(int progress);
    // 转换完成信号
    void conversionFinished(bool success);

private slots:
    // 内部处理转换逻辑（可用于多线程）
    void processConversion();

private:
    // 解析ASC文件中的CAN消息行
    bool parseCanMessage(const QString &line, HANDLE hBlfFile);
    // 解析ASC文件中的错误帧
    bool parseErrorFrame(const QString &line, HANDLE hBlfFile);
    // 解析ASC文件中的统计信息
    bool parseStatistic(const QString &line, HANDLE hBlfFile);

    // 转换参数
    QString m_ascFilePath;
    QString m_blfFilePath;
    // 转换状态控制
    bool m_isRunning;
};
