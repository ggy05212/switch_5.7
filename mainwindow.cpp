#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    SwitchWidget = new Switch_5_Widget;

    ui->verticalLayout->addWidget(SwitchWidget);
}

MainWindow::~MainWindow()
{
    delete ui;
}
