#include "widget.h"
#include "ui_widget.h"
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    ui->comboBox->addItem("麦辣鸡腿堡");
    ui->comboBox->addItem("巨无霸");
    ui->comboBox->addItem("培根蔬萃双层牛堡");

    ui->comboBox_2->addItem("中薯条");
    ui->comboBox_2->addItem("麦乐鸡块");
    ui->comboBox_2->addItem("麦辣鸡翅");

    ui->comboBox_3->addItem("可乐");
    ui->comboBox_3->addItem("雪碧");

//**********************************************************
    // 需要读取文件内容, 把文件中的每一行读取出来, 作为一个 ComboBox 的选项
    std::ifstream file("C:/Users/Desktop/config.txt");  //自创文件
    if (!file.is_open()) {
        qDebug() << "文件打开失败";
        return;
    }
    // 按行来读取文本内容.
    // getline 函数完成.
    std::string line;
    while (std::getline(file, line))
    {
        // 取到的每一行内容, 设置到下拉框中.
        ui->comboBox_4->addItem(QString::fromStdString(line));
    }
    file.close();
}

Widget::~Widget()
{
    delete ui;
}


void Widget::on_pushButton_clicked()
{
    qDebug() << ui->comboBox->currentText() << ", "
             << ui->comboBox_2->currentText() << ", "
             << ui->comboBox_3->currentText();
}
