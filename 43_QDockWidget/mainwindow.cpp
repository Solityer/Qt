#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDockWidget>
#include <QLabel>
#include <QPushButton>
#include <QVBoxLayout>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    //给主窗口添加一个子窗口
    QDockWidget* dockwidget = new QDockWidget();
    //使用addDockWidget方法，把浮动窗口加入到子窗口中
    this->addDockWidget(Qt::LeftDockWidgetArea, dockwidget);
    //设置浮动窗口标题
    dockwidget->setWindowTitle("这是一个浮动窗口");

    //给浮动窗口添加控件(不能直接添加，需要创建单独的Widget，在设置到dock中)
    QWidget* container = new QWidget();
    dockwidget->setWidget(container);
    //创建布局管理器，把布局管理器设置到QWidget中
    QVBoxLayout* layout = new QVBoxLayout;
    container->setLayout(layout);
    //创建其他控件
    QLabel* label = new QLabel("这是一个Label");
    QPushButton* button = new QPushButton("这是浮动敞口的按钮");
    layout->addWidget(label);
    layout->addWidget(button);
    //设置浮动窗口允许停靠的位置
    dockwidget->setAllowedAreas(Qt::LeftDockWidgetArea);
}

MainWindow::~MainWindow()
{
    delete ui;
}

