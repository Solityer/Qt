#include "widget.h"
#include "ui_widget.h"

#include <QPushButton>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    QPushButton* button1 = new QPushButton(this);
    button1->setText("关闭");
    button1->move(50, 50);  //移动初始位置
    connect(button1, &QPushButton::clicked, this, &Widget::close);

    QPushButton* button2 = new QPushButton(this);
    button2->setText("修改窗口标题");
    button2->move(100, 100);
    connect(button2, &QPushButton::clicked, this, &Widget::handle);

    // 通过 ui->pushButton 获取到界面上拖上去的这个按钮.
    //connect(ui->button3, &QPushButton::clicked, this, &...)

}

Widget::~Widget()
{
    delete ui;
}

void Widget::handle()
{
    // 按下按钮, 修改一下窗口标题.
    this->setWindowTitle("按钮已经按下!");
}

void Widget::on_button3_clicked()  //通过ui界面添加槽函数
{
    this->setWindowTitle("按钮已经按下!!!");
}
