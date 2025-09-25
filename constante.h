#ifndef CONSTANTE_H
#define CONSTANTE_H
#include "Expression.h"
#include <QString>

class Constante: public Expression
{
public:
    Constante(QString exp);
    float eval() override{
        return  this->expression.toDouble();
    }

private:
    QString expression;
};

#endif // CONSTANTE_H
