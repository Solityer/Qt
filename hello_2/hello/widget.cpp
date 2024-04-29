#include "widget.h"
#include "ui_widget.h"
#include <QLabel>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    QLabel* label = new QLabel(this);   //更推荐在堆上创建
    //QLabel label;  //在栈上创建
    label->setText("Hello solity");
    //label->setText(QString("Hello solity"));  //也可以这样写
    //不存在内存泄露，会自动析构C
}

Widget::~Widget()
{
    delete ui;
}

