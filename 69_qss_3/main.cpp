#include "widget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

//    QString style = "QPushButton { color: red; font-size: 50px; }";
//    //id选择器优先级大于类型选择器
//    style += "#pushButton_2 { color: green;} ";   //id选择器
//    style += "#pushButton_3 { color: blue;} ";

    QString style1 = "#pushButton_2, QLineEdit, QLabel { color: red; }";

    a.setStyleSheet(style1);

    QString style2 = "QComboBox::down-arrow { image: url(:/down.png); }";
    a.setStyleSheet(style2);

    Widget w;
    w.show();
    return a.exec();
}
