#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QLabel>
#include <QHBoxLayout>
#include <QLineEdit>
#include <QRadioButton>
#include <QVBoxLayout>
#include <QList>
#include <QPushButton>
#include <QRegularExpression>
#include <QGridLayout>

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();
    void setResLabel(float res);
    void initOperator();
    void addDigitsButton();
    void initDigitGrid();
    void connectWithGetSymbole();

    bool isValidExpression( QString& str) {
        static const QRegularExpression re(R"(^[+-]?\d+(?:[+-]\d+)*$)");
        return re.match(str).hasMatch();
    }
private :
    QLineEdit *first;

    QPushButton *div;
    QPushButton *mul;
    QPushButton *add;
    QPushButton *sub;
    QPushButton *calc;

    QPushButton *one;
    QPushButton *two;
    QPushButton *three;
    QPushButton *four;
    QPushButton *five;
    QPushButton *six;
    QPushButton *seven;
    QPushButton *eight;
    QPushButton *nine;
    QPushButton *zero;
    QGridLayout *digits;

    QList<QPushButton*> digitsLists;



private slots:
    void calculate();
    void getSymbole();

};
#endif // WIDGET_H
