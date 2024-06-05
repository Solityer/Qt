#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QToolBar>
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

//    //创建菜单栏
//    QMenuBar* menubar = new QMenuBar(this);
//    this->setMenuBar(menubar);
//    //创建菜单项
//    QMenu* menu = new QMenu("文件");
//    menubar->addMenu(menu);

//    //工具栏需要手动创建出来，自身不会自动创建
//    QToolBar* toolbar = new QToolBar(this);
//    this->addToolBar(toolbar);

//    //创建两个菜单项
//    QAction* action1 = new QAction("保存");
//    QAction* action2 = new QAction("打开");
//    action1->setToolTip("点击这里可以保存文件");
//    action1->setIcon(QIcon(":/save.png"));
//    action2->setIcon(QIcon(":/open.png"));

//    //菜单项可以放到菜单中
//    menu->addAction(action1);
//    menu->addAction(action2);

//    //也可以放到工具栏中
//    toolbar->addAction(action1);
//    toolbar->addAction(action2);
//    connect(action1, &QAction::triggered, this, &MainWindow::handle1);
//    connect(action2, &QAction::triggered, this, &MainWindow::handle2);

//************************************************************************************
    QToolBar* toolbar1 = new QToolBar();
    QToolBar* toolbar2 = new QToolBar();

    this->addToolBar(toolbar1);
    this->addToolBar(Qt::LeftToolBarArea, toolbar2);
    toolbar2->setAllowedAreas(Qt::LeftToolBarArea | Qt::RightToolBarArea);  //允许停靠在做左边和右边
    //设置不允许浮动
    toolbar2->setFloatable(false);
    //设置不允许移动
    toolbar2->setMovable(false);

    QAction* action1 = new QAction("动作1");
    QAction* action2 = new QAction("动作2");
    QAction* action3 = new QAction("动作3");
    QAction* action4 = new QAction("动作4");

    toolbar1->addAction(action1);
    toolbar1->addAction(action2);
    toolbar2->addAction(action3);
    toolbar2->addAction(action4);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::handle1()
{
    qDebug() << "handle1()";
}

void MainWindow::handle2()
{
    qDebug() << "handle2()";
}
