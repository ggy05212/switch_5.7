/********************************************************************************
** Form generated from reading UI file 'switch_5_widget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SWITCH_5_WIDGET_H
#define UI_SWITCH_5_WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Switch_5_Widget
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QWidget *widget_2;
    QHBoxLayout *horizontalLayout_5;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QComboBox *comboBox;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_3;
    QLineEdit *lineEdit;
    QPushButton *pushButton_5;
    QSpacerItem *horizontalSpacer;
    QPushButton *TransButton;
    QWidget *widget_3;
    QVBoxLayout *verticalLayout_2;
    QWidget *widget_4;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *AddFileButton;
    QPushButton *ClearFileButton;
    QSpacerItem *horizontalSpacer_2;
    QStackedWidget *stackedWidget;

    void setupUi(QWidget *Switch_5_Widget)
    {
        if (Switch_5_Widget->objectName().isEmpty())
            Switch_5_Widget->setObjectName(QString::fromUtf8("Switch_5_Widget"));
        Switch_5_Widget->resize(909, 641);
        verticalLayout = new QVBoxLayout(Switch_5_Widget);
        verticalLayout->setSpacing(15);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(30, 20, 30, 20);
        widget = new QWidget(Switch_5_Widget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setMinimumSize(QSize(0, 30));
        widget->setMaximumSize(QSize(16777215, 30));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("color: rgb(80, 80, 80);\n"
"font: 15px \"\351\273\221\344\275\223\";"));

        horizontalLayout->addWidget(label);


        verticalLayout->addWidget(widget);

        widget_2 = new QWidget(Switch_5_Widget);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setMinimumSize(QSize(0, 90));
        widget_2->setMaximumSize(QSize(16777215, 90));
        widget_2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        horizontalLayout_5 = new QHBoxLayout(widget_2);
        horizontalLayout_5->setSpacing(15);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(20, -1, 20, -1);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_2 = new QLabel(widget_2);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setStyleSheet(QString::fromUtf8("font: 15px \"\351\273\221\344\275\223\";\n"
"color: rgb(80, 80, 80);"));

        horizontalLayout_2->addWidget(label_2);

        comboBox = new QComboBox(widget_2);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setMinimumSize(QSize(150, 40));
        comboBox->setMaximumSize(QSize(150, 16777215));
        comboBox->setStyleSheet(QString::fromUtf8("font: 15px \"\351\273\221\344\275\223\";\n"
"color: rgb(80, 80, 80);\n"
"background:rgb(255,255,255);\n"
"border:2px solid rgb(240, 240, 250);"));

        horizontalLayout_2->addWidget(comboBox);


        horizontalLayout_5->addLayout(horizontalLayout_2);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(8);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label_3 = new QLabel(widget_2);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(70, 0));
        label_3->setMaximumSize(QSize(70, 16777215));
        label_3->setStyleSheet(QString::fromUtf8("font: 15px \"\351\273\221\344\275\223\";\n"
"color: rgb(80, 80, 80);"));

        horizontalLayout_4->addWidget(label_3);

        lineEdit = new QLineEdit(widget_2);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setMinimumSize(QSize(250, 40));
        lineEdit->setMaximumSize(QSize(250, 40));
        lineEdit->setStyleSheet(QString::fromUtf8("font: 15px \"\351\273\221\344\275\223\";\n"
"color: rgb(80, 80, 80);\n"
"background:rgb(255,255,255);\n"
"border:2px solid rgb(240, 240, 250);"));

        horizontalLayout_4->addWidget(lineEdit);

        pushButton_5 = new QPushButton(widget_2);
        pushButton_5->setObjectName(QString::fromUtf8("pushButton_5"));
        pushButton_5->setMinimumSize(QSize(30, 32));
        pushButton_5->setMaximumSize(QSize(30, 32));
        pushButton_5->setStyleSheet(QString::fromUtf8("border-image: url(:/image/openDir1.png);"));
        pushButton_5->setIconSize(QSize(20, 20));

        horizontalLayout_4->addWidget(pushButton_5);


        horizontalLayout_5->addLayout(horizontalLayout_4);

        horizontalSpacer = new QSpacerItem(293, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer);

        TransButton = new QPushButton(widget_2);
        TransButton->setObjectName(QString::fromUtf8("TransButton"));
        TransButton->setMinimumSize(QSize(150, 40));
        TransButton->setMaximumSize(QSize(150, 40));
        TransButton->setStyleSheet(QString::fromUtf8("background-color: rgb(1, 71, 235);\n"
"font: 15px \"\351\273\221\344\275\223\";\n"
"color: rgb(255, 255, 255);\n"
"border:2px solid rgb(1, 71, 235);"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/image/transformFile.png"), QSize(), QIcon::Normal, QIcon::Off);
        TransButton->setIcon(icon);
        TransButton->setIconSize(QSize(30, 30));

        horizontalLayout_5->addWidget(TransButton);


        verticalLayout->addWidget(widget_2);

        widget_3 = new QWidget(Switch_5_Widget);
        widget_3->setObjectName(QString::fromUtf8("widget_3"));
        widget_3->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        verticalLayout_2 = new QVBoxLayout(widget_3);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        widget_4 = new QWidget(widget_3);
        widget_4->setObjectName(QString::fromUtf8("widget_4"));
        widget_4->setMinimumSize(QSize(0, 50));
        widget_4->setMaximumSize(QSize(16777215, 50));
        widget_4->setStyleSheet(QString::fromUtf8("border-bottom:2px solid rgb(240, 240, 250);"));
        horizontalLayout_3 = new QHBoxLayout(widget_4);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(20, 0, 20, 0);
        AddFileButton = new QPushButton(widget_4);
        AddFileButton->setObjectName(QString::fromUtf8("AddFileButton"));
        AddFileButton->setMinimumSize(QSize(100, 35));
        AddFileButton->setMaximumSize(QSize(100, 35));
        AddFileButton->setStyleSheet(QString::fromUtf8("background-color: rgb(1, 71, 235);\n"
"font: 15px \"\351\273\221\344\275\223\";\n"
"color: rgb(255, 255, 255);\n"
"border:2px solid rgb(1, 71, 235);"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8("../image/add.png"), QSize(), QIcon::Normal, QIcon::Off);
        AddFileButton->setIcon(icon1);

        horizontalLayout_3->addWidget(AddFileButton);

        ClearFileButton = new QPushButton(widget_4);
        ClearFileButton->setObjectName(QString::fromUtf8("ClearFileButton"));
        ClearFileButton->setMinimumSize(QSize(100, 35));
        ClearFileButton->setMaximumSize(QSize(100, 35));
        ClearFileButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255,251, 255);\n"
"font: 15px \"\351\273\221\344\275\223\";\n"
"color: rgb(1, 71, 235);\n"
"border:1px solid rgb(1, 71, 235);"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/image/Delete.png"), QSize(), QIcon::Normal, QIcon::Off);
        ClearFileButton->setIcon(icon2);
        ClearFileButton->setIconSize(QSize(17, 17));

        horizontalLayout_3->addWidget(ClearFileButton);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);


        verticalLayout_2->addWidget(widget_4);

        stackedWidget = new QStackedWidget(widget_3);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));

        verticalLayout_2->addWidget(stackedWidget);


        verticalLayout->addWidget(widget_3);

        verticalLayout->setStretch(0, 1);

        retranslateUi(Switch_5_Widget);

        QMetaObject::connectSlotsByName(Switch_5_Widget);
    } // setupUi

    void retranslateUi(QWidget *Switch_5_Widget)
    {
        Switch_5_Widget->setWindowTitle(QApplication::translate("Switch_5_Widget", "Form", nullptr));
        label->setText(QApplication::translate("Switch_5_Widget", "\346\226\207\344\273\266\350\275\254\346\215\242", nullptr));
        label_2->setText(QApplication::translate("Switch_5_Widget", "\350\276\223\345\207\272\350\275\254\346\215\242:", nullptr));
        comboBox->setItemText(0, QApplication::translate("Switch_5_Widget", "csv", nullptr));
        comboBox->setItemText(1, QApplication::translate("Switch_5_Widget", "excel", nullptr));
        comboBox->setItemText(2, QApplication::translate("Switch_5_Widget", "asc", nullptr));
        comboBox->setItemText(3, QApplication::translate("Switch_5_Widget", "blf", nullptr));
        comboBox->setItemText(4, QApplication::translate("Switch_5_Widget", "pcap", nullptr));

        label_3->setText(QApplication::translate("Switch_5_Widget", "\344\277\235\345\255\230\347\233\256\345\275\225:", nullptr));
        lineEdit->setText(QApplication::translate("Switch_5_Widget", "D:/User/Desktop/Tools", nullptr));
        pushButton_5->setText(QApplication::translate("Switch_5_Widget", "\351\200\211\346\213\251", nullptr));
        TransButton->setText(QApplication::translate("Switch_5_Widget", "\345\274\200\345\247\213\350\275\254\346\215\242", nullptr));
        AddFileButton->setText(QApplication::translate("Switch_5_Widget", "\346\267\273\345\212\240\346\226\207\344\273\266", nullptr));
        ClearFileButton->setText(QApplication::translate("Switch_5_Widget", "\346\270\205\347\251\272\346\226\207\344\273\266", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Switch_5_Widget: public Ui_Switch_5_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SWITCH_5_WIDGET_H
