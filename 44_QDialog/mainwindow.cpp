#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDialog>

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
    QDialog* dialog = new QDialog(this);
    dialog->setWindowTitle("对话框标题");
    dialog->resize(400, 300); //宽高
    //通过show方法展示对话框
    dialog->show();

    //防止内存泄漏, 把delete和关闭按钮点击信号进行关联
    dialog->setAttribute(Qt::WA_DeleteOnClose);
}
