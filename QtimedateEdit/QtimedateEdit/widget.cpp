#include "widget.h"
#include "ui_widget.h"
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
}


void Widget::on_pushButton_clicked()
{
    //先获取到这两个输入框之间的时间
    QDateTime timeold = ui->dateTimeEdit->dateTime();
    QDateTime timenew = ui->dateTimeEdit_2->dateTime();
    qDebug() << timeold << timenew;
    //计算日期的差值
    //int days = timeold.daysTo(timenew);
    int seconds = timeold.secsTo(timenew);
    //把秒数换算成小时
    int hours = (seconds / 3600) % 24;
    int days = (seconds / 3600) / 24;
    ui->label->setText(QString("总计时长为: ") + QString::number(days)
                       + QString(" 天 ") + QString::number(hours) + QString(" 小时"));
}
