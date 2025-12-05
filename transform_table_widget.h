#ifndef TRANSFORM_TABLE_WIDGET_H
#define TRANSFORM_TABLE_WIDGET_H

#include <QWidget>
#include<QFileDialog>
#include<QFileInfo>
#include <QPushButton>
#include <QMap>
#include <QProgressBar>
namespace Ui {
class Transform_Table_Widget;
}

class Transform_Table_Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Transform_Table_Widget(QWidget *parent = nullptr);
    ~Transform_Table_Widget();
    void initTableWidget();
    //添加文件tablewidget
    void addtableWidgetItem(const QFileInfo& fileinfo);
    void clear();
    // 获取表格中所有文件的QFileInfo列表
    QList<QFileInfo> getAllFileInfos() const;
    // 获取指定行的QFileInfo（行号无效时返回空）
    QFileInfo getFileInfoAt(int row) const;
  void updateProgress(int row, int value);
  // 清除所有进度条
  void clearProgressBars();

private slots:
    void onDeleteRow();

private:
    Ui::Transform_Table_Widget *ui;
    QMap<int,QProgressBar*> m_progressBars;
};

#endif // TRANSFORM_TABLE_WIDGET_H
