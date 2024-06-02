#include "widget.h"
#include "ui_widget.h"


Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    connect(ui->mybutton, &QPushButton::clicked, this, &Widget::handle1);
    //    谁发出的信号   点击按钮出发这个信号   谁来处理这个信号    具体怎么处理

    mybutton2 = new QPushButton(this);
    mybutton2->setText("Hello World!!!!!!");
    connect(mybutton2, &QPushButton::clicked, this, &Widget::handle2);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::handle1()
{
    if(ui->mybutton->text() == QString("Hello World"))
    {
        ui->mybutton->setText("Hello Qt!!!");
    }
    else
    {
         ui->mybutton->setText("Hello World");
    }
}

void Widget::handle2()
{
    if(mybutton2->text() == QString("Hello World!!!!!!"))
    {
        mybutton2->setText("Hello Qt");
    }
    else
    {
         mybutton2->setText("Hello World!!!!!!");
    }
}

