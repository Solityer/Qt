#include "widget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    a.setStyleSheet("QPushButton { color: blue; }");  //设置全局按钮颜色

    Widget w;
    w.show();
    return a.exec();
}
