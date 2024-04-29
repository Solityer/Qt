#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    connect(ui->myButton, &QPushButton::clicked, this, &Widget::handleClick);
    //      谁发出的信号      点击按钮出发这个信号   谁来处理这个信号    具体怎么处理
}

Widget::~Widget()
{
    delete ui;
}

void Widget::handleClick()
{
    //当按钮被点击之后，就把按钮中的文本进行切换
    if(ui->myButton->text() == QString("hello solity"))
    {
        ui->myButton->setText("hello pzh!!!");
    }
    else
    {
        ui->myButton->setText("hello solity");
    }

}

