#include "widget.h"
#include "ui_widget.h"
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

//    //关联信号和槽函数
//    connect(this, &Widget::mySignal, this, &Widget::handleMySignal);

//    connect(this, &Widget::mySignal1, this, &Widget::mySlot1);
//    connect(this, &Widget::mySignal1, this, &Widget::mySlot2);
//    connect(this, &Widget::mySignal2, this, &Widget::mySlot1);
//    connect(this, &Widget::mySignal2, this, &Widget::mySlot3);

    connect(ui->pushButton_3, &QPushButton::clicked, this, &Widget::handleClick);
}

Widget::~Widget()
{
    delete ui;
}

//void Widget::handleMySignal(const QString& text)
//{
//    this->setWindowTitle(text);
//}
//void Widget::on_pushButton_clicked()
//{
//    // 发送出自定义的信号
//    // 发送信号的操作, 也可以在任意合适的代码中. 不一定非得在构造函数里.
//    // 此时就是点击按钮的时候, 发送自定义信号了.
//    emit mySignal(10);
//}
//void Widget::on_pushButton_2_clicked()
//{
//    emit mySignal(20);
//}


//void Widget::mySlot1()
//{
//    qDebug() << "mySlot1";
//}
//void Widget::mySlot2()
//{
//    qDebug() << "mySlot2";
//}
//void Widget::mySlot3()
//{
//    qDebug() << "mySlot3";
//}


void Widget::handleClick()
{
    this->setWindowTitle("这里是handleClick()");
    qDebug() << "handleClick";
}

void Widget::handleClick2()
{
    this->setWindowTitle("这里是handleClick2()");
    qDebug() << "handleClick2";
}

void Widget::on_pushButton_4_clicked()
{
    // 1. 先断开 pushButton 原来的信号槽
    // 如果没有 disconnect, 就会构成 一个信号绑定了两个槽函数. 触发信号的时候, 两个槽函数都会执行.
    if(this->windowTitle() == "这里是handleClick2()")
    {
        disconnect(ui->pushButton_3, &QPushButton::clicked, this, &Widget::handleClick2);
        // 2. 重新绑定信号槽
        connect(ui->pushButton_3, &QPushButton::clicked, this, &Widget::handleClick);
    }
    else
    {
        disconnect(ui->pushButton_3, &QPushButton::clicked, this, &Widget::handleClick);
        connect(ui->pushButton_3, &QPushButton::clicked, this, &Widget::handleClick2);
    }
}
