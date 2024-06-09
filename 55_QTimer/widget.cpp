#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    //开启定时器事件
    //此处的timerid是一个定时器的身份标识，类似linux的文件描述符
    timerid = this->startTimer(1000);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::timerEvent(QTimerEvent *event)
{
    //如果一个程序中存在多个定时器（startTimer创建的定时器），此时每个定时器都会触发timerEvent函数
    if(event->timerId() != this->timerid)
    {
        //不是自己创建的定时器
        return;
    }

    //自己创建的定时器
    int value = ui->lcdNumber->intValue();
    if(value <= 0)
    {
        this->killTimer(this->timerid);
        return;
    }
    value -= 1;
    ui->lcdNumber->display(value);
}

