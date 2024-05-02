#include "widget.h"
#include "ui_widget.h"
#include <QLabel>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    QLabel* label = new QLabel(this);
    label->setText("这是一个按钮");
    //创建一个字体对象
    QFont font;
    font.setFamily("仿宋");
    font.setPixelSize(30);  //字体大小
    font.setBold(true);  //字体加粗
    font.setItalic(true);  //字体倾斜
    font.setUnderline(true);  //下划线
    font.setStrikeOut(true);  //删除线
    //把font对象设置到label中
    label->setFont(font);
}

Widget::~Widget()
{
    delete ui;
}

