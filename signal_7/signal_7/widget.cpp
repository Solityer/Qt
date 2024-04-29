#include "widget.h"
#include "ui_widget.h"
#include <QPushButton>
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    QPushButton* button = new QPushButton(this);
    button->setText("按钮");
    button->move(200,200);
    connect(button, &QPushButton::clicked, this, [=]() {
        qDebug() << "lambda被执行！！";

        //[]中写button是为了获取外界的button变量，也叫变量捕获
        button->move(300,300);
        this->move(300,300);
        //[=] 写法的含义就是把上层作用域中的所有变量名都给捕获进来！！
    });
}

Widget::~Widget()
{
    delete ui;
}

