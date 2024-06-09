#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QPlainTextEdit>
#include <QFileDialog>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    //获取到菜单栏
    QMenuBar* menubar = this->menuBar();
    this->setMenuBar(menubar);
    this->setWindowTitle("简单的记事本");
    //添加菜单
    QMenu* menu = new QMenu("文件");
    menubar->addMenu(menu);
    //添加菜单项
    QAction* action1 = new QAction("打开");
    QAction* action2 = new QAction("保存");
    menu->addAction(action1);
    menu->addAction(action2);
    //指定一个输入框
    QPlainTextEdit* edit = new QPlainTextEdit();
    QFont font;
    font.setPixelSize(20);
    edit->setFont(font);
    this->setCentralWidget(edit);
    //连接QAction信号槽
    connect(action1, &QAction::triggered, this, &MainWindow::handleaction1);
    connect(action2, &QAction::triggered, this, &MainWindow::handleaction2);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::handleaction1()
{
    // 1. 先弹出 "打开文件" 对话框. 让用户选择打开哪个文件.
    QString path = QFileDialog::getOpenFileName(this);

    // 2. 把文件名显示到状态栏里.
    QStatusBar* statusBar = this->statusBar();
    statusBar->showMessage(path);

    // 3. 根据用户选择的路径, 构造一个 QFile 对象. 并打开文件
    QFile file(path);
    bool ret = file.open(QIODevice::ReadOnly);
    if (!ret)
    {
        // 打开文件失败!
        statusBar->showMessage(path + " 打开失败!");
        return;
    }

    // 4. 读取文件了.
    QString text = file.readAll();

    // 5. 关闭文件!! 千万不要忘记!!
    file.close();

    // 6. 读到的内容设置到输入框中.
    edit->setPlainText(text);
}

void MainWindow::handleaction2()
{
    // 1. 先弹出 "保存文件" 对话框.
    QString path = QFileDialog::getSaveFileName(this);

    // 2. 在状态栏中显示这个文件名.
    QStatusBar* statusBar = this->statusBar();
    statusBar->showMessage(path);

    // 3. 根据用户选择的路径, 构造一个 QFile 对象, 并打开文件.
    QFile file(path);
    bool ret = file.open(QIODevice::WriteOnly);
    if (!ret)
    {
        statusBar->showMessage(path + " 打开失败!");
        return;
    }

    // 4. 写文件.
    const QString& text = edit->toPlainText();
    file.write(text.toUtf8());

    // 5. 关闭文件.
    file.close();
}

