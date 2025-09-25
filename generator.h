#ifndef GENERATOR_H
#define GENERATOR_H
#include <QString>
#include <QList>

class Generator
{
public:
    Generator(QString *expression);
    ~Generator();
    void poloYard();
    bool isNumerical(const QString& chaine) {
        for (QChar c : chaine) {
            if (!c.isDigit()) {
                return false;
            }
        }
        return true;
    }
    bool isOperator(const QString& chaine) {
        return chaine=="+" ||chaine=="/" ||chaine=="-" ||chaine=="*"  ;
    }

    bool isClosedParenthesis(const QString& chaine) {
        return chaine==")"   ;
    }
    bool isOpenedParenthesis(const QString& chaine) {
        return chaine=="("   ;
    }


private :
    QString *express;
    QList<QString> liste;
};

#endif // GENERATOR_H
