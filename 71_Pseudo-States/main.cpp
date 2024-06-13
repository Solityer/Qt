#include "widget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    //伪类选择器
    QString style = "QPushButton { color: red; } ";
    style += "QPushButton:hover { color: green; } ";  //鼠标放到控件上
    style += "QPushButton:pressed { color: blue; }";  //鼠标左键按下时
    a.setStyleSheet(style);

    Widget w;
    w.show();
    return a.exec();
}
