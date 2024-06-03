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
    // 1. 先获取到这两个输入框之间的时间都是多少
    QDateTime timeOld = ui->dateTimeEdit->dateTime();
    QDateTime timeNew = ui->dateTimeEdit_2->dateTime();
    qDebug() << "起始时间: " << timeOld;
    qDebug() << "结束时间: " << timeNew;
    // 2. 计算日期的差值.
    // int days = timeOld.daysTo(timeNew);
    int seconds = timeOld.secsTo(timeNew);  //返回时间差值的秒数
    // 3. 要把秒数换算成小时.
    int hours = (seconds / 3600) % 24;
    int days = (seconds / 3600) / 24;
    // 4. 把计算结果放到 label 中
    ui->label->setText(QString("爱你已经持续了 ") + QString::number(days)
                       + QString(" 天零 ") + QString::number(hours) + QString(" 小时"));
}
