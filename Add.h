#ifndef ADD_H
#define ADD_H
#include "binary.h"
#include <QString>

class Add:public Binary
{
public:
    float eval() override{
        return left.toFloat()+right.toFloat();
    }
};

#endif // ADD_H
