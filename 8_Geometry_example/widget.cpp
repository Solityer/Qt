#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
    // 设置随机种子. 使用时间戳作为随机种子.
    srand(time(0));
}


void Widget::on_pushButton_1_clicked()
{
    ui->label->setText("允许你去玩了！！！");
}

void Widget::on_pushButton_2_pressed()
{
    // 如果点击了这个按钮, 就把这个按钮给挪走.

    // 获取到当前程序窗口的尺寸.
    int width = this->geometry().width();
    int height = this->geometry().height();

    // 重新生成按钮的位置.
    int x = rand() % width;
    int y = rand() % height;

    // 移动按钮的位置.
    ui->pushButton_2->move(x, y);
}
