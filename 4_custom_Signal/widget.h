#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

//    void handleMySignal(const QString& text);  //自定义信号槽函数
    void handleClick();
    void handleClick2();

//signals:
//    void mySignal(int text); //自定义信号
//    void mySignal1();
//    void mySignal2();
//    void mySignal3();

private slots:
//    void on_pushButton_clicked();
//    void on_pushButton_2_clicked();
//    void mySlot1();
//    void mySlot2();
//    void mySlot3();
    void on_pushButton_4_clicked();

private:
    Ui::Widget *ui;
};
#endif // WIDGET_H
