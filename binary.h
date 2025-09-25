#ifndef BINARY_H
#define BINARY_H
#include <QString>

class Binary
{
public:
    Binary(QString left, QString right);
    virtual float eval()=0;

protected:
    QString left;
    QString right;
};

#endif // BINARY_H
