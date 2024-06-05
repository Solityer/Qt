#include "widget.h"
#include "ui_widget.h"
#include <QDebug>
#include <QMouseEvent>
#include <QWheelEvent>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    //把这个设置为true，才能追踪鼠标的移动位置
    this->setMouseTracking(true);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::mouseMoveEvent(QMouseEvent *event)
{
    qDebug() << event->x() << event->y();
}
//**************************************************************
//鼠标滚轮滑动的距离
void Widget::wheelEvent(QWheelEvent *event)
{
    //qDebug() << event->delta();
    total += event->delta();
    qDebug() << total;
}
