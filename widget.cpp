#include "widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
{
    resize(300,200);
     digits=new QGridLayout();
    first=new QLineEdit();
    initOperator();
    initDigitGrid();
    addDigitsButton();
    connectWithGetSymbole();
    //digitsLists = new QList<QPushButton*>();


    //calc=new QPushButton();
    //QHBoxLayout *middle=new QHBoxLayout();
    //middle->addWidget(div);
    //middle->addWidget(add);
    //middle->addWidget(sub);
    //middle->addWidget(mul);
    //middle->addWidget(calc);
    //middle->addSpacing(5);

    //QHBoxLayout *bottom=new QHBoxLayout();


    QVBoxLayout *vBox=new QVBoxLayout();
    vBox->addLayout(digits);
    vBox->setAlignment(Qt::AlignLeft);

    //connect(calc, SIGNAL(clicked(bool)), this, SLOT(calculate()));

    this->setLayout(vBox);

}

Widget::~Widget() {
}

void Widget::setResLabel(float res)
{
}

void Widget::initOperator()
{
    div=new QPushButton("/");
    mul=new QPushButton("*");
    sub=new QPushButton("-");
    add=new QPushButton("+");
}

void Widget::addDigitsButton()
{
    digitsLists.append(one);
    digitsLists.append(two);
    digitsLists.append(three);
    digitsLists.append(four);
    digitsLists.append(five);
    digitsLists.append(six);
    digitsLists.append(seven);
    digitsLists.append(eight);
    digitsLists.append(nine);
    digitsLists.append(zero);
    digitsLists.append(div);
    digitsLists.append(mul);
    digitsLists.append(sub);
    digitsLists.append(add);
}



void Widget::initDigitGrid()
{


    one=new QPushButton("1");
    two=new QPushButton("2");
    three=new QPushButton("3");
    four=new QPushButton("4");
    five=new QPushButton("5");
    six=new QPushButton("6");
    seven=new QPushButton("7");
    eight=new QPushButton("8");
    nine=new QPushButton("9");
    zero=new QPushButton("0");



    digits->addWidget(first, 0,0,1,3);
    digits->addWidget(one,1,0);
    digits->addWidget(two, 1,1);
    digits->addWidget(three, 1,2);

    digits->addWidget(four,2,0);
    digits->addWidget(five, 2,1);
    digits->addWidget(six, 2,2);

    digits->addWidget(seven,3,0);
    digits->addWidget(zero, 3,1);
    digits->addWidget(nine, 3,2);

    digits->addWidget(div,0,3);
    digits->addWidget(mul,1,3);
    digits->addWidget(add,2,3);
    digits->addWidget(sub, 3,3);
}

void Widget::connectWithGetSymbole()
{
    foreach (QPushButton* p, digitsLists) {
        connect(p,SIGNAL(clicked(bool)), this, SLOT(getSymbole()));
    }
}

void Widget::calculate()
{
/*    float a=first->text().toFloat();
    float b=second->text().toFloat();


    if(a && b){
        float res;
        if(div->isChecked()){
            res=a/b;
            setResLabel(res);
        }
        if(mul->isChecked()){
            res=a*b;
            setResLabel(res);
        }
        if(add->isChecked()){
            res=a+b;
            setResLabel(res);
        }
        if(sub->isChecked()){
            res=a-b;
            setResLabel(res);
        }

    }*/
}

void Widget::getSymbole()
{
    QObject *object=sender();
    if(QPushButton *button=qobject_cast<QPushButton*>(object)){
        QString actualExpression=first->text();
        first->setText(actualExpression+button->text());
    }
}
