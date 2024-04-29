#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget  //创建项目时选择的父类
{
    Q_OBJECT  ///是一个Qt内置的宏，宏本质是文本替换  //信号和槽会用到

public:
    Widget(QWidget *parent = nullptr);  //构造函数
    ~Widget();  //析构函数

private:
    Ui::Widget *ui;
};
#endif // WIDGET_H
