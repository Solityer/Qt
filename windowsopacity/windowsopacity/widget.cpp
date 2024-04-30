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


void Widget::on_pushButton_add_clicked()
{
    float opacity = this->windowOpacity();
    if(opacity >= 1.0)  // 1.0表示完全不透明
    {
        return;
    }
    qDebug() << opacity;
    opacity = opacity + 0.1;
    this->setWindowOpacity(opacity);
}

void Widget::on_pushButton_sub_clicked()
{
    float opacity = this->windowOpacity();
    if(opacity <= 0.0)  // 0.0表示完全透明
    {
        return;
    }  //if语句不加也无妨
    qDebug() << opacity;
    opacity = opacity - 0.1;
    this->setWindowOpacity(opacity);
}
