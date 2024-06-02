#include "widget.h"
#include "ui_widget.h"
#include <QRegExpValidator>
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
/////////////////////////////////////////////////////////////////////////////////////////
    // 初始化第一个输入框, 用来输入姓名
    ui->lineEdit_name->setPlaceholderText("请输入姓名");
    ui->lineEdit_name->setClearButtonEnabled(true);
    // 初始化第二个输入框, 用来输入密码
    ui->lineEdit_password->setPlaceholderText("请输入密码");
    ui->lineEdit_password->setClearButtonEnabled(true);
    // 把显示模式设置成显示密码的模式.
    ui->lineEdit_password->setEchoMode(QLineEdit::Password);
    // 初始化第三个输入框
    ui->lineEdit_phone->setPlaceholderText("请输入手机号码");
    ui->lineEdit_phone->setClearButtonEnabled(true);
    // 手机号码是有固定格式的. 此处的 0 代表 "数字"
    ui->lineEdit_phone->setInputMask("000-0000-0000");

//////////////////////////////////////////////////////////////////////////////////////////
    // 就需要给单行输入框设置验证器. 基于正则表达式来完成验证的~~
    QRegExp regExp("^1\\d{10}$");
    ui->lineEdit_5->setValidator(new QRegExpValidator(regExp));

////////////////////////////////////////////////////////////////////////////////////////////
    // 初始化, 把这两个输入框的 echoMode 设置一下.
    ui->lineEdit->setEchoMode(QLineEdit::Password);
    ui->lineEdit_2->setEchoMode(QLineEdit::Password);
    ui->label->setText("密码为空");


///////////////////////////////////////////////////////////////////////////////////////
    // 初始情况下, 输入框按照密码方式来显示.
    ui->lineEdit_3->setEchoMode(QLineEdit::Password);
}


Widget::~Widget()
{
    delete ui;
}


//*******************************  1  **************************************************
void Widget::on_pushButton_submit_clicked()
{
    QString gender = ui->radioButton_male->isChecked() ? "男" : "女";

    qDebug() << "姓名: " << ui->lineEdit_name->text()
             << "密码: " << ui->lineEdit_password->text()
             << "性别: " << gender
             << "电话: " << ui->lineEdit_phone->text();
}

//*******************************  2  *************************************************
void Widget::on_lineEdit_5_textEdited(const QString &text)
{
    QString content = text;
    int pos = 0;
    if (ui->lineEdit_5->validator()->validate(content, pos) == QValidator::Acceptable) {
        // 验证通过
        ui->pushButton_5->setEnabled(true);
    } else {
        // 验证不通过
        ui->pushButton_5->setEnabled(false);
    }
}

//*******************************  3  ********************************************
void Widget::on_lineEdit_textEdited(const QString &arg1)
{
    (void) arg1;
    this->compare();
}

void Widget::on_lineEdit_2_textEdited(const QString &arg1)
{
    (void) arg1;
    this->compare();
}

void Widget::compare()
{
    const QString& s1 = ui->lineEdit->text();
    const QString& s2 = ui->lineEdit_2->text();
    if (s1.isEmpty() && s2.isEmpty()) {
        ui->label_5->setText("密码为空");
    } else if (s1 == s2) {
        ui->label_5->setText("两次输入的密码一致");
    } else {
        ui->label_5->setText("两次输入的密码不一致");
    }
}

//*******************************  4   ***************************************
void Widget::on_checkBox_toggled(bool checked)
{
    if (checked) {
        // true 则是 "显示密码" 状态, 就把输入框的显示模式, 设为 Normal
        ui->lineEdit_3->setEchoMode(QLineEdit::Normal);
    } else {
        // false 则是 "隐藏密码" 状态, 就把输入框的显示模式, 设为 Password
        ui->lineEdit_3->setEchoMode(QLineEdit::Password);
    }
}
