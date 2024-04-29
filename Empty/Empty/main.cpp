#include "widget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);  //编写一个Qt的图形化界面程序，一定要有QApplication对象！！
    Widget w;  //创建一个控件对象   //Widget的父类是QWidget，都是QWidget提供的
    w.show();  //将控件显示出来  //hide()是隐藏
    return a.exec();   //exec表示让程序执行
}
