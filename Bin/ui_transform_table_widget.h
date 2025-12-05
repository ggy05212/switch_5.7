/********************************************************************************
** Form generated from reading UI file 'transform_table_widget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TRANSFORM_TABLE_WIDGET_H
#define UI_TRANSFORM_TABLE_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Transform_Table_Widget
{
public:
    QVBoxLayout *verticalLayout;
    QTableWidget *tableWidget;

    void setupUi(QWidget *Transform_Table_Widget)
    {
        if (Transform_Table_Widget->objectName().isEmpty())
            Transform_Table_Widget->setObjectName(QString::fromUtf8("Transform_Table_Widget"));
        Transform_Table_Widget->resize(997, 609);
        verticalLayout = new QVBoxLayout(Transform_Table_Widget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(20, 0, 20, 0);
        tableWidget = new QTableWidget(Transform_Table_Widget);
        if (tableWidget->columnCount() < 7)
            tableWidget->setColumnCount(7);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(6, __qtablewidgetitem6);
        tableWidget->setObjectName(QString::fromUtf8("tableWidget"));
        tableWidget->setStyleSheet(QString::fromUtf8("QTableWidget {\n"
"	font: 15px \"\351\273\221\344\275\223\";\n"
"	background-color: rgb(255, 255, 255);\n"
"	border:0px solid rgb(240, 240, 250);\n"
"    outline: none;\n"
"}\n"
"QTableWidget::item {\n"
"	font: 15px \"\351\273\221\344\275\223\";\n"
"    color: rgb(80, 80, 80);\n"
"    border-bottom: 1px solid rgb(240, 240, 250);\n"
"}\n"
"QHeaderView::section {\n"
"    background-color: rgb(240, 240, 250);\n"
"    font: 15px \"\351\273\221\344\275\223\";\n"
"	color: rgb(0, 0, 0);\n"
"    padding: 4px;\n"
"    border: 0px solid #6c6c6c;\n"
"	outline: none;\n"
"}"));

        verticalLayout->addWidget(tableWidget);


        retranslateUi(Transform_Table_Widget);

        QMetaObject::connectSlotsByName(Transform_Table_Widget);
    } // setupUi

    void retranslateUi(QWidget *Transform_Table_Widget)
    {
        Transform_Table_Widget->setWindowTitle(QApplication::translate("Transform_Table_Widget", "Form", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QApplication::translate("Transform_Table_Widget", "\345\272\217\345\217\267", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QApplication::translate("Transform_Table_Widget", "\346\226\207\344\273\266\345\220\215", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QApplication::translate("Transform_Table_Widget", "\345\244\247\345\260\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QApplication::translate("Transform_Table_Widget", "\346\240\274\345\274\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QApplication::translate("Transform_Table_Widget", "\350\277\233\345\272\246", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QApplication::translate("Transform_Table_Widget", "\346\223\215\344\275\234", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableWidget->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QApplication::translate("Transform_Table_Widget", "\346\226\260\345\273\272\345\210\227", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Transform_Table_Widget: public Ui_Transform_Table_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TRANSFORM_TABLE_WIDGET_H
