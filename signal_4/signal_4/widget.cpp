#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    connect(this, &Widget::mySignal, this, &Widget::handleMySignal);
    /*发送自定义的信号
     *发送信号的操作，也可以在任意合适的代码中，不一定非得在构造函数里*/
    //emit mySignal();
}

Widget::~Widget()
{
    delete ui;
}

void Widget::handleMySignal(const QString& text1)
{
    //this->setWindowTitle("处理自定义信号!!!");
    this->setWindowTitle(text1);
}


void Widget::on_pushButton_clicked()
{
    emit mySignal("发送信号1", "1");
}

void Widget::on_pushButton_2_clicked()
{
    emit mySignal("发送信号2", "2");
}
