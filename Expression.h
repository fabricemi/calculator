#ifndef EXPRESSION_H
#define EXPRESSION_H
#include <QString>
class Expression
{
public:
    Expression();
    virtual ~Expression(){};
    virtual float  eval()=0;
};

#endif // EXPRESSION_H
