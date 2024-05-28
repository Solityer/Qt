#include "widget.h"
#include "ui_widget.h"
#include <QLabel>
#include <QLineEdit>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    // 更推荐这种在堆上创建的方式.
    QLabel* label = new QLabel(this);
    // QLabel label(this);
    label->setText("hello world");

    QLineEdit* src = new QLineEdit(this);
    src->setText("Hello World!!");
}

Widget::~Widget()
{
    delete ui;
}

