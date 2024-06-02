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
    button->move(200, 200);

    // 如果你在这里自己创建一些对象, lambda 捕获.
    connect(button, &QPushButton::clicked, this, [=]() {
        qDebug() << "lambda 被执行了!";
        button->move(300, 300);
        this->move(100, 100);  //让窗口也进行移动
    });
}

Widget::~Widget()
{
    delete ui;
}

