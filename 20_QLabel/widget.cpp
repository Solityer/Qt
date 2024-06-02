#include "widget.h"
#include "ui_widget.h"
#include <QDebug>
#include <QResizeEvent>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    // 把第一个 label 设置成显示纯文本.
    ui->label_1->setTextFormat(Qt::PlainText);
    ui->label_1->setText("# 这是一段纯文本");
    // 把第二个 label 设置成显示富文本
    ui->label_2->setTextFormat(Qt::RichText);
    ui->label_2->setText("<b>这是一段富文本</b>");
    // 把第三个 label 设置成显示 markdown
    ui->label_3->setTextFormat(Qt::MarkdownText);
    ui->label_3->setText("# 这是 markdown 文本");


    // 在构造函数中, 给这几个 label 设置不同的属性.
    // 设置对齐方式
    ui->label_4->setText("这是一段文本");
    ui->label_4->setAlignment(Qt::AlignRight | Qt::AlignTop);
    // 设置自动换行
    ui->label_5->setText("这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本");
    ui->label_5->setWordWrap(true);
    // 设置缩进
    ui->label_6->setText("这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本");
    ui->label_6->setWordWrap(true);
    ui->label_6->setIndent(50);
    // 设置边距
    ui->label_7->setText("这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本这是一段很长的文本");
    ui->label_7->setWordWrap(true);
    ui->label_7->setMargin(50);


//    // 先把 QLabel 设置成和窗口一样大, 并且把这个 QLabel 左上角设置到窗口的左上角这里.
//    // 让整个 QLabel 铺满整个窗口
//    QRect windowRect = this->geometry();
//    ui->label->setGeometry(0, 0, windowRect.width(), windowRect.height());
//    QPixmap pixmap(":/huaji.png");
//    ui->label->setPixmap(pixmap);
//    // 启动自动拉伸. 此时图片就能够填充满整个窗口了.
//    ui->label->setScaledContents(true);


    // 设置 label 和 radioButton 伙伴关系
    ui->label_8->setBuddy(ui->radioButton);  //Alt + 快捷键
    ui->label_9->setBuddy(ui->radioButton_2);
}

Widget::~Widget()
{
    delete ui;
}

// 此处的形参 event 是非常有用的, 这里就包含了触发这个 resize 事件这一时刻, 窗 的数值.
void Widget::resizeEvent(QResizeEvent *event)
{
//    qDebug() << event->size();
    ui->label->setGeometry(0, 0, event->size().width(), event->size().height());
}

