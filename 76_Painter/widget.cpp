#include "widget.h"
#include "ui_widget.h"

#include <QPainter>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::paintEvent(QPaintEvent *event)
{
    (void) event;
    // 绘图工作放到这里来执行.

    // 画一个线段.
    QPainter painter(this);
//    painter.drawLine(20, 20, 200, 20);
//    painter.drawLine(QPoint(20, 100), QPoint(200, 100));
    painter.drawLine(20, 20, 100, 300);

/*********************************************************************************/
    //设置线条样式
    QPen pen;
    // 设置成绿色的线条
    pen.setColor(QColor(0, 255, 0));
    // 设置线条的粗细.
    pen.setWidth(5);
    // 设置线条的风格
    pen.setStyle(Qt::DashLine);
    // 让painter对象应用 pen 对象
    painter.setPen(pen);
    // 画一个矩形.
    painter.drawRect(100, 100, 300, 200);

/*********************************************************************************/
    //画刷
    QBrush brush;
    brush.setColor(QColor(0, 255, 0));
    // brush.setStyle(Qt::SolidPattern);
    brush.setStyle(Qt::CrossPattern);
    painter.setBrush(brush);
    // 画圆形.
    painter.drawEllipse(200, 200, 400, 100);  //前两位数是圆的中心，后两个是圆的宽度高度

/***********************************************************************************/
    // 绘制文本.
    QFont font("微软雅黑", 24);
    painter.setFont(font);
    // 0表示横坐标表示文字的最左侧位置，100表示纵坐标表示文字的基线位置
    painter.drawText(0, 100, "hello");
}

