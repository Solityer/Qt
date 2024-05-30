#include "widget.h"
#include "ui_widget.h"

#include <QIcon>
#include <QDir>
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

//    //获取到当前的工作路径
//    QString currentDir = QDir::currentPath();
//    qDebug() << currentDir;
    QIcon icon(":/rose.png");
    this->setWindowIcon(icon);
}

