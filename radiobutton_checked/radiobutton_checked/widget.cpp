#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    //添加一个默认选项
    ui->radioButton_male->setChecked(true);
    ui->label->setText("你的性别选择为: 男");
    //禁用其他选项
    //checkedable只是能够让按钮不被选中，但可以响应点击事件
//    ui->radioButton_other->setCheckable(false);
    //也可以这样禁用
    ui->radioButton_other->setEnabled(false);
}

Widget::~Widget()
{
    delete ui;
}


void Widget::on_radioButton_male_clicked()
{
    //把界面上的label的内容进行更新
    ui->label->setText("你的性别选择为: 男");
}

void Widget::on_radioButton_female_clicked()
{
    ui->label->setText("你的性别选择为: 女");
}

void Widget::on_radioButton_other_clicked()
{
    ui->label->setText("你的性别选择为: 其他");
}
