#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QLabel>
#include <QProgressBar>
#include <QPushButton>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    //存在就获取，不存在就创建
    QStatusBar* statusbar = this->statusBar();
    this->setStatusBar(statusbar);

    //显示一个临时的信息
    //statusbar->showMessage("这是一个状态消息", 3000);  ///3s后消失

    //给状态栏添加子控件
    QLabel* label1 = new QLabel("这是一个QLabel1");
    statusbar->addWidget(label1);  //1表示拉伸系数,占用1份
    QLabel* label2 = new QLabel("这是一个QLabel2");
    statusbar->addWidget(label2, 2);  //占用2份
    QProgressBar* progessbar = new QProgressBar();
    progessbar->setValue(50);
    statusbar->addWidget(progessbar);

    QPushButton* button = new QPushButton("按钮");
    statusbar->addPermanentWidget(button);  //从右往左创建控件
}

MainWindow::~MainWindow()
{
    delete ui;
}

