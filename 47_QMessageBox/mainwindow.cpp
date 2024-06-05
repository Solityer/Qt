#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QPushButton>
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    //创建messagebox
    QMessageBox* messagebox = new QMessageBox(this);
    messagebox->setText("这是一个对话框");
    messagebox->setIcon(QMessageBox::Warning);

    messagebox->setStandardButtons(QMessageBox::Ok | QMessageBox::Cancel | QMessageBox::Save);  //添加内置按钮
    /*QPushButton* button = new QPushButton("按钮", messagebox);
    messagebox->addButton(button, QMessageBox::AcceptRole);*/

    //模态对话框，当对话框弹出状态，代码就会在exec这里阻塞，一直到对话框被关闭
    //messagebox->show();  //非模态的弹框
    //messagebox->exec();  //模态的弹框

    //用户点击按钮关闭对话框，能通过exec的返回值知道用户点击的是那个按钮
    int result = messagebox->exec();
    if(result == QMessageBox::Ok)
    {
        qDebug() << "Ok";
    }
    else if(result == QMessageBox::Save)
    {
        qDebug() << "Save";
    }
    else if(result == QMessageBox::Cancel)
    {
        qDebug() << "Cancle";
    }

    //删除内存
    //delete messagebox;
    messagebox->setAttribute(Qt::WA_DeleteOnClose);
}
