#ifndef SWITCH_5_WIDGET_H
#define SWITCH_5_WIDGET_H

#include <QWidget>
#include "transform_table_widget.h"
#include"CSV/asctocsv.h"
#include"ASCTOBLF/asctoblfconverter.h"

namespace Ui {
class Switch_5_Widget;
}

class Switch_5_Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Switch_5_Widget(QWidget *parent = nullptr);
    ~Switch_5_Widget();
    // 更新指定行的进度

    void initWidget();

private slots:
    void on_AddFileButton_clicked();

    void on_ClearFileButton_clicked();

    void on_TransButton_clicked();

private:
    Ui::Switch_5_Widget *ui;
        asctocsv s1;
        AscToBlfConverter converter;

    Transform_Table_Widget * transform_table_widget;
};

#endif // SWITCH_5_WIDGET_H
