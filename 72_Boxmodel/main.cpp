#include "widget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    QString style = "QLabel { border: 20px dashed green; padding-left: 50px; }";
    //                                  dashed代表边框的虚线格式，solid代表实线
    a.setStyleSheet(style);

    Widget w;
    w.show();
    return a.exec();
}
