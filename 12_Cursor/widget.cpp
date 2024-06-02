#include "widget.h"
#include "ui_widget.h"
#include <QCursor>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    QCursor cursor1(Qt::WaitCursor);
    ui->stylebutton->setCursor(cursor1);

    //先获取到图片文件
    QPixmap pixmap(":/basketball.png");
    pixmap = pixmap.scaled(100, 100);     // 构造光标对象
    QCursor cursor2(pixmap, 10, 10);
    // 把光标设置进去
    this->setCursor(cursor2);
}

Widget::~Widget()
{
    delete ui;
}

