#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    //对齐方式
    ui->label->setText("这是一段文本");
    ui->label->setAlignment(Qt::AlignHCenter | Qt::AlignVCenter);  //垂直居中 | 水平居中
    //自动换行
    ui->label_2->setText("这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本");
    ui->label_2->setWordWrap(true);
    //自动缩进
    ui->label_3->setText("这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本,这是一段long文本");
    ui->label_3->setWordWrap(true);
    ui->label_3->setIndent(50);
    //设置边距
    ui->label_4->setText("这是一段文本");
    ui->label_4->setWordWrap(true);
    ui->label_4->setMargin(100);
}

Widget::~Widget()
{
    delete ui;
}

