#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    this->setWindowTitle("这里是窗口标题");
    button = new QPushButton(this);
    button->setText("按钮");
    connect(button, &QPushButton::clicked, this, &Widget::handle);

}

Widget::~Widget()
{
    delete ui;
}

void Widget::handle()
{
    this->setWindowTitle("通过按钮设置窗口标题！！！");
}

