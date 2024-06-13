#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    ui->pushButton->setStyleSheet("QPushButton { color: #ffaa00; }");
    ui->pushButton_2->setStyleSheet("QPushButton { color: red; }");
    //this->setStyleSheet("QPushButton {color: red; }");  //局部优先级大于全局优先级

//  *******************************************************************************

    ui->pushButton_3->setStyleSheet("QPushButton { font-size: 50px; }");
    ui->pushButton_4->setStyleSheet("QPushButton { color: green; }");
}

Widget::~Widget()
{
    delete ui;
}

