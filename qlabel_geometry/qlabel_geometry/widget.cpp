#include "widget.h"
#include "ui_widget.h"
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    //先把label设置成和窗口一样大，并且把这个QLabel左上角设置到窗口的左上角这里
    //让整个label铺满窗口
    QRect windowRect = this->geometry();
    ui->label->setGeometry(0, 0, windowRect.width(), windowRect.height());
    QPixmap pixmap(":/man.jpg");
    ui->label->setPixmap(pixmap);
    //启动自动拉伸，此时图片就能够填充满整个窗口了
    ui->label->setScaledContents(true);
}

Widget::~Widget()
{
    delete ui;
}

//此处形参event包含了触发这个resize时间这一时刻，窗口尺寸的数字
void Widget::resizeEvent(QResizeEvent *event)
{
    //qDebug() << event->size();  //实时尺寸
    ui->label->setGeometry(0, 0, event->size().width(), event->size().height());
}

