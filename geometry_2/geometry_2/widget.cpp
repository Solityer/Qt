#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    srand(time(0));  //种子数
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_pushButton_accept_clicked()
{
    ui->label->setText("接受了，我好开心");
}

void Widget::on_pushButton_reject_clicked()  //点击就跑
{
    /*// 如果点击了这个按钮，就把这个按钮挪走
    // 可以通过生成随机数的方式，来确定按钮新的位置

    // 获取到当前程序窗口的尺寸
    int width = this->geometry().width();
    int height = this->geometry().height();
    //重新生成按钮的位置
    int x = rand() % width;
    int y = rand() % height;
    // 移动按钮的位置
    ui->pushButton_reject->move(x, y);*/
}

void Widget::on_pushButton_reject_pressed()  //按下就跑
{
    int width = this->geometry().width();
    int height = this->geometry().height();
    int x = rand() % width;
    int y = rand() % height;
    ui->pushButton_reject->move(x, y);
}
