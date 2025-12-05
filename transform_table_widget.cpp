#include "transform_table_widget.h"
#include "ui_transform_table_widget.h"
Transform_Table_Widget::Transform_Table_Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Transform_Table_Widget)
{
    ui->setupUi(this);

    initTableWidget();
}

Transform_Table_Widget::~Transform_Table_Widget()
{
    delete ui;
}
void Transform_Table_Widget::initTableWidget()
{
    ui->tableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Fixed);

    ui->tableWidget->horizontalHeader()->setFixedHeight(50); //设置表头的高度为25

    // TableWidget->horizontalHeader()->setVisible(false);// 水平不可见

    ui->tableWidget->verticalHeader()->setVisible(false); //设置垂直头不可见,即左边序号不见

    ui->tableWidget->verticalHeader()->setDefaultSectionSize(60); //设置行高为10

    ui->tableWidget->setSelectionBehavior(QAbstractItemView::SelectRows);  //设置选择行为时每次一行

    ui->tableWidget->setFrameShape(QFrame::NoFrame); //设置无边框

    ui->tableWidget->setEditTriggers(QAbstractItemView::NoEditTriggers); //设置表格内容不可编辑

    ui->tableWidget->setSelectionMode(QAbstractItemView::NoSelection);  //禁止QTableWidget中的单元格被选中

    ui->tableWidget->setShowGrid(false); //设置不显示格子线

    ui->tableWidget->setFocusPolicy(Qt::NoFocus);   //去除焦点框

    ui->tableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);    //x先自适应宽度

    ui->tableWidget->setColumnWidth(4, 150);

    ui->tableWidget->setColumnHidden(6, true);

}
void Transform_Table_Widget::addtableWidgetItem(const QFileInfo& fileinfo)
{

    int row = ui->tableWidget->rowCount();

    ui->tableWidget->insertRow(row);

    ui->tableWidget->setItem(row,0,new QTableWidgetItem(QString::number(row+1)));

    ui->tableWidget->setItem(row,1,new QTableWidgetItem(fileinfo.fileName()));
    qint64 size = fileinfo.size();
    QString sizeStr;
    if(size<1024){
        sizeStr = QString("%1 B").arg(size);
    }
    else if (size<1024*1024) {
        sizeStr = QString("%1 KB").arg(size/1024.0,0,'f',1);

    }
    else if (size<1024*1024*1024) {
        sizeStr = QString("%1 MB").arg(size/(1024.0*1024),0,'f',1);
    }
    ui->tableWidget->setItem(row,2,new QTableWidgetItem(sizeStr));


    QString suffix = fileinfo.suffix();
    ui->tableWidget->setItem(row, 3, new QTableWidgetItem(suffix.isEmpty() ? "未知" : suffix));


    QTableWidgetItem *pathItem =new QTableWidgetItem(fileinfo.filePath());
    ui->tableWidget->setItem(row,6,pathItem);


    //添加进度条
    QProgressBar* progressBar = new QProgressBar(this);
    // 示例：修改进度条背景、进度颜色、文本样式
    progressBar->setStyleSheet(R"(
                               QProgressBar {
                               border: 2px solid #666;
                               border-radius: 1px;
                               border: none;
                               text-align: center;
                               font-size: 14px;
                               font-weight: bold;
                               height: 8px; /* 水平进度条高度 */
                               }
                               QProgressBar::chunk {
                               background-color: #1132EC; /* 天蓝色 */
                               border-radius: 6px; /* 进度块圆角 */
                               margin: 20px; /* 进度块与边框间距 */
                               }
                               )");
    progressBar->setRange(0,100);
    progressBar->setValue(0);
    progressBar->setVisible(true);
    ui->tableWidget->setCellWidget(row,4,progressBar);
    m_progressBars[row] = progressBar;

    //添加删除按钮
    QPushButton *deleteBtn = new QPushButton("删除",this);
    deleteBtn->setStyleSheet(R"(
                             QPushButton {
                             border: 1px solid #DC143C; /* 细边框（1px，默认2px） */
                             border: none;
                             background-color: white;
                             color: #DC143C; /* 红色文本 */
                             font-size: 12px; /* 小字号 */
                             padding: 2px 10px; /* 小内边距 */
                             border-radius: 3px; /* 小圆角 */
                             min-width: 55px;
                             height: 24px;
                             }

                             QPushButton:hover {
                             background-color: #FFF0F0; /* 悬停浅红背景 */
                             border-color: #B22222; /* 边框加深 */
                             }

                             QPushButton:pressed {
                             background-color: #FFE0E0; /* 按下更深浅红 */
                             color: #8B0000; /* 文本加深 */
                             }

                             QPushButton:disabled {
                             border-color: #F08080;
                             color: #F08080;
                             }

                             QPushButton:focus {
                             outline: none;
                             }
                             )");
    deleteBtn->setProperty("row",row);
    QTableWidgetItem *btnItem = new QTableWidgetItem;
    ui->tableWidget->setItem(row,5,btnItem);
    ui->tableWidget->setCellWidget(row, 5, deleteBtn);

    // 关联点击信号到删除槽函数
    connect(deleteBtn, &QPushButton::clicked, this, &Transform_Table_Widget::onDeleteRow);

    ui->tableWidget->item(row,0)->setTextAlignment(Qt::AlignHCenter|Qt::AlignVCenter);

    ui->tableWidget->item(row,1)->setTextAlignment(Qt::AlignHCenter|Qt::AlignVCenter);

    ui->tableWidget->item(row,2)->setTextAlignment(Qt::AlignHCenter|Qt::AlignVCenter);

    ui->tableWidget->item(row,3)->setTextAlignment(Qt::AlignHCenter|Qt::AlignVCenter);

    //    ui->tableWidget->item(row,4)->setTextAlignment(Qt::AlignHCenter|Qt::AlignVCenter);

    ui->tableWidget->item(row,5)->setTextAlignment(Qt::AlignHCenter|Qt::AlignVCenter);

}

void Transform_Table_Widget::updateProgress(int row, int value){
    if(m_progressBars.contains(row)){
        m_progressBars[row]->setValue(value);
    }
}

void Transform_Table_Widget::clearProgressBars()
{
    qDeleteAll(m_progressBars.values());
    m_progressBars.clear();
}

void Transform_Table_Widget::clear()
{
    ui->tableWidget->setRowCount(0);
}

// 获取所有文件的QFileInfo
QList<QFileInfo> Transform_Table_Widget::getAllFileInfos() const
{
    QList<QFileInfo> fileInfos;
    int rowCount = ui->tableWidget->rowCount();
    for (int i = 0; i < rowCount; ++i) {
        QFileInfo info = getFileInfoAt(i);
        if (info.exists()) { // 验证文件存在性
            fileInfos.append(info);
        }
    }
    return fileInfos;
}
QFileInfo Transform_Table_Widget::getFileInfoAt(int row) const
{
    if (row < 0 || row >= ui->tableWidget->rowCount()) {
        return QFileInfo(); // 行号无效，返回空
    }
    // 从隐藏的第6列获取完整路径
    QTableWidgetItem* pathItem = ui->tableWidget->item(row, 6);
    if (!pathItem) {
        return QFileInfo();
    }
    return QFileInfo(pathItem->text()); // 用路径构建QFileInfo

}

void Transform_Table_Widget::onDeleteRow()
{
    QPushButton *btn = qobject_cast<QPushButton*>(sender());
    if (btn) {
        int row = btn->property("row").toInt();
        // 移除进度条
        if (m_progressBars.contains(row)) {
            delete m_progressBars[row];
            m_progressBars.remove(row);
        }
        ui->tableWidget->removeRow(row);

        // 更新剩余行的进度条映射
        QMap<int, QProgressBar*> newProgressBars;
        for (auto it = m_progressBars.begin(); it != m_progressBars.end(); ++it) {
            if (it.key() > row) {
                newProgressBars[it.key() - 1] = it.value();
                // 更新按钮行号属性
                QPushButton *b = qobject_cast<QPushButton*>(ui->tableWidget->cellWidget(it.key() - 1, 5));
                if (b) {
                    b->setProperty("row", it.key() - 1);
                }
            } else if (it.key() < row) {
                newProgressBars[it.key()] = it.value();
            }
        }
        m_progressBars = newProgressBars;
        // 更新序号
        for(int i = 0; i < ui->tableWidget->rowCount(); i++) {
            ui->tableWidget->item(i, 0)->setText(QString::number(i + 1));
        }
    }
}
