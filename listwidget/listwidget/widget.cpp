#include "widget.h"
#include "ui_widget.h"
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    //往里面添加一些元素
    ui->listWidget->addItem("c++");
    ui->listWidget->addItem("java");
    ui->listWidget->addItem(new QListWidgetItem("python"));
}

Widget::~Widget()
{
    delete ui;
}


void Widget::on_pushButton_clicked()
{
    //先获取到输入框中的内容
    const QString& text = ui->lineEdit->text();
    //添加到QListWidget中
    ui->listWidget->addItem(text);
}

void Widget::on_pushButton_2_clicked()
{
    //获取到被选中的元素是那个
    int row = ui->listWidget->currentRow();
    if(row < 0)
    {
        return;
    }
    //按照行号来删除元素
    ui->listWidget->takeItem(row);
}

void Widget::on_listWidget_currentItemChanged(QListWidgetItem *current, QListWidgetItem *previous)
{
    //通过这个槽函数来感知变化
    if(current != nullptr)
    {
        qDebug() << "当前选中的元素: " << current->text();
    }
    if(previous != nullptr)
    {
        qDebug() << "上次选中的元素: " << previous->text();
    }
}
