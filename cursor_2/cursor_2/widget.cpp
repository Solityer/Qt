#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    //访问到光标图片
    QPixmap pixmap(":\\bask.jpg");
    //缩放图片
    pixmap = pixmap.scaled(100, 100);
    //构造光标对象
    QCursor cursor(pixmap, 10, 10);  // 10 10 表示点击生效的位置
    //把光标设置进去
    this->setCursor(cursor);
}

Widget::~Widget()
{
    delete ui;
}

