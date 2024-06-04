#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // 1. 先创建一个菜单栏
    QMenuBar* menuBar = new QMenuBar();
    this->setMenuBar(menuBar);

    // 2. 创建菜单
    QMenu* menu1 = new QMenu("文件");
    QMenu* menu2 = new QMenu("编辑");
    QMenu* menu3 = new QMenu("视图");
    menuBar->addMenu(menu1);
    menuBar->addMenu(menu2);
    menuBar->addMenu(menu3);

    // 3. 给菜单添加菜单项
    QAction* action1 = new QAction("新建");
    QAction* action2 = new QAction("打开");
    QAction* action3 = new QAction("保存");
    QAction* action4 = new QAction("另存为");
    QAction* action5 = new QAction("退出");
    menu1->addAction(action1);
    menu1->addAction(action2);
    menu1->addAction(action3);
    menu1->addAction(action4);
    menu1->addAction(action5);

    // 4. 给 action 添加信号槽
    connect(action1, &QAction::triggered, this, &MainWindow::handle);
    connect(action5, &QAction::triggered, this, &MainWindow::close);
////*****************************************************************************************

//    //创建菜单栏
//    QMenuBar* menuBar = new QMenuBar();
//    this->setMenuBar(menuBar);

//    // 创建菜单
//    QMenu* menu1 = new QMenu("文件 (&F)");
//    QMenu* menu2 = new QMenu("编辑 (&E)");
//    QMenu* menu3 = new QMenu("视图 (&V)");
//    QMenu* menu4 = new QMenu("关于 (&B)");
//    menuBar->addMenu(menu1);
//    menuBar->addMenu(menu2);
//    menuBar->addMenu(menu3);
//    menuBar->addMenu(menu4);

//    // 创建菜单项
//    QAction* action1 = new QAction("菜单项1");
//    QAction* action2 = new QAction("菜单项2");
//    QAction* action3 = new QAction("菜单项3");
//    QAction* action4 = new QAction("菜单项4");
//    menu1->addAction(action1);
//    menu2->addAction(action2);
//    menu3->addAction(action3);
//    menu4->addAction(action4);

//    // 不绑定槽函数, 通过快捷键选中也没啥反应~~
//    connect(action1, &QAction::triggered, this, &MainWindow::handle1);
//    connect(action2, &QAction::triggered, this, &MainWindow::handle2);
//    connect(action3, &QAction::triggered, this, &MainWindow::handle3);
//    connect(action4, &QAction::triggered, this, &MainWindow::handle4);

////*****************************************************************************************
//    QMenuBar* menuBar = new QMenuBar();
//    this->setMenuBar(menuBar);

//    QMenu* menuParent = new QMenu("父菜单");
//    QMenu* menuChild = new QMenu("子菜单");

//    menuBar->addMenu(menuParent);
//    menuParent->addMenu(menuChild);

//    QAction* action1 = new QAction("菜单项1");
//    QAction* action2 = new QAction("菜单项2");
//    menuChild->addAction(action1);
//    menuChild->addSeparator();  //添加分隔符
//    menuChild->addAction(action2);

//    QMenu* menuChild2 = new QMenu("子菜单2");
//    menuChild->addMenu(menuChild2);

////*****************************************************************************************
//    // QMenuBar* menuBar = new QMenuBar();
//    QMenuBar* menuBar = this->menuBar();
//    this->setMenuBar(menuBar);

//    QMenu* menu = new QMenu("菜单");
//    //menu->setIcon(QIcon(":/open.png"));  //会占用格子，覆盖原本的文字
//    menuBar->addMenu(menu);

//    QAction* action1 = new QAction("菜单项1");
//    action1->setIcon(QIcon(":/open.png"));
//    QAction* action2 = new QAction("菜单项2");
//    action2->setIcon(QIcon(":/save.png"));
//    menu->addAction(action1);
//    menu->addAction(action2);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::handle()
{
    qDebug() << "触发新建操作!";
}

void MainWindow::handle1()
{
    qDebug() << "handle1";
}

void MainWindow::handle2()
{
    qDebug() << "handle2";
}

void MainWindow::handle3()
{
    qDebug() << "handle3";
}

void MainWindow::handle4()
{
    qDebug() << "handle4";
}

