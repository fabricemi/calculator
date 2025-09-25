#ifndef SUB_H
#define SUB_H
#include "binary.h"
#include <QString>
class Sub:public Binary
{
public:
    float eval() override{
        return left.toFloat()-right.toFloat();
    }

};

#endif // SUB_H
