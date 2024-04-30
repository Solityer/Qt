#include "widget.h"
#include "ui_widget.h"
#include <QIcon>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    //设置图标
    // QIcon icon("D:\\roes.jpg");  //不要带中文
    QIcon icon(":\\rose.jpg");  //当代码需要访问qrc中管理的文件时，就需要在路径将 : 为开头
    this->setWindowIcon(icon);
}

Widget::~Widget()
{
    delete ui;
}

