#include "widget.h"
#include "ui_widget.h"
#include <QPushButton>
#include <QGridLayout>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

//    QPushButton* button1 = new QPushButton("按钮1");
//    QPushButton* button2 = new QPushButton("按钮2");
//    QPushButton* button3 = new QPushButton("按钮3");
//    QPushButton* button4 = new QPushButton("按钮4");

//    QGridLayout* layout = new QGridLayout();
////    layout->addWidget(button1, 0, 0);
////    layout->addWidget(button2, 0, 1);
////    layout->addWidget(button3, 1, 0);
////    layout->addWidget(button4, 1, 1);

//    // 这个写法就相当于水平布局了
//    // 此时 行数 只要是一样的即可, 不一定非得是 0
////    layout->addWidget(button1, 0, 0);
////    layout->addWidget(button2, 0, 1);
////    layout->addWidget(button3, 0, 2);
////    layout->addWidget(button4, 0, 3);

//    // 这个写法就相当于垂直布局了
////    layout->addWidget(button1, 0, 0);
////    layout->addWidget(button2, 1, 0);
////    layout->addWidget(button3, 2, 0);
////    layout->addWidget(button4, 3, 0);

//    // 这种写法是每个按钮独占一行和一列
//    // 即使设置成 100, 100, 也不会在中间搞出很大的空白空间.
//    // 此处设置的行数和列数, 只是用来决定控件之间的相对位置.
//    layout->addWidget(button1, 0, 0);
//    layout->addWidget(button2, 1, 1);
//    layout->addWidget(button3, 2, 2);
//    layout->addWidget(button4, 100, 100);

//    this->setLayout(layout);

////**********************************************************************************
//    // 创建 6 个按钮, 使用网格布局按照 2 * 3 的方式来排列
//    QPushButton* button1 = new QPushButton("按钮1");
//    QPushButton* button2 = new QPushButton("按钮2");
//    QPushButton* button3 = new QPushButton("按钮3");
//    QPushButton* button4 = new QPushButton("按钮4");
//    QPushButton* button5 = new QPushButton("按钮5");
//    QPushButton* button6 = new QPushButton("按钮6");

//    // 创建网格布局管理器, 把这些控件添加进去
//    QGridLayout* layout = new QGridLayout();
//    layout->addWidget(button1, 0, 0);
//    layout->addWidget(button2, 0, 1);
//    layout->addWidget(button3, 0, 2);
//    layout->addWidget(button4, 1, 0);
//    layout->addWidget(button5, 1, 1);
//    layout->addWidget(button6, 1, 2);

//    this->setLayout(layout);

//    // 设置水平拉伸系数.
//    layout->setColumnStretch(0, 0);
//    layout->setColumnStretch(1, 1);
//    layout->setColumnStretch(2, 2);

//***************************************************************************************
    // 创建 6 个按钮. 按照 3 行 2 列的方式进行排列
    QPushButton* button1 = new QPushButton("按钮1");
    QPushButton* button2 = new QPushButton("按钮2");
    QPushButton* button3 = new QPushButton("按钮3");
    QPushButton* button4 = new QPushButton("按钮4");
    QPushButton* button5 = new QPushButton("按钮5");
    QPushButton* button6 = new QPushButton("按钮6");

    /*使setSizePolicy 设置按钮的尺寸策略. 可选的值如下:
    • QSizePolicy::Ignored : 忽略控件的尺寸，不对布局产生影响。
    • QSizePolicy::Minimum : 控件的最小尺寸为固定值，布局时不会超过该值。
    • QSizePolicy::Maximum : 控件的最大尺寸为固定值，布局时不会大于该值。
    • QSizePolicy::Preferred : 控件的理想尺寸为固定值，布局时会尽量接近该值。
    • QSizePolicy::Expanding : 控件的尺寸可以根据空间调整，尽可能占据更多空间。
    • QSizePolicy::Shrinking : 控件的尺寸可以根据空间调整，尽可能缩小以适应空间*/
    button1->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    button2->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    button3->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    button4->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    button5->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    button6->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);

    // 创建 layout 并把按钮添加进去
    QGridLayout* layout = new QGridLayout();
    layout->addWidget(button1, 0, 0);
    layout->addWidget(button2, 0, 1);
    layout->addWidget(button3, 1, 0);
    layout->addWidget(button4, 1, 1);
    layout->addWidget(button5, 2, 0);
    layout->addWidget(button6, 2, 1);

    // 把 layout 设置到窗口中
    this->setLayout(layout);

    // 设置拉伸系数
    layout->setRowStretch(0, 1);
    layout->setRowStretch(1, 1);
    layout->setRowStretch(2, 2);
}

Widget::~Widget()
{
    delete ui;
}

