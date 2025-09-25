#include "generator.h"
#include "QDebug"
#include <QMap>
Generator::Generator(QString *expression)
{
    this->express =expression;
    QChar assocFirstElt;
    bool isAssocWith=false;

    if((*express).startsWith("+") || (*express).startsWith("-")){
        assocFirstElt=(*express)[0];
        (*express).removeAt(0);
        isAssocWith=true;
    }
    QString out;
    out.reserve((*express).length() * 2);
    for (QChar c : *express) {
        if (c == '(' || c == ')' ||c == '+' || c == '-' || c == '/' || c == '*') {
            out.append(' ');
            out.append(c);
            out.append(' ');
        } else {
            out.append(c);
        }
    }

    liste=out.split(" ");
    if(isAssocWith){
        liste[0]=assocFirstElt+liste[0];
    }
    liste.removeAll("");
    qInfo() << liste << " : " << out;
    /*    int left=0;
    float res;
    for (int i = 0; i < liste.length(); i++) {
        if(liste.length()==1){
            break;
        }
        if(liste[1]=='+'){
            res=liste[0].toDouble()+liste[2].toDouble();
        }
        else{
            res=liste[0].toDouble()-liste[2].toDouble();
        }
        for(int j=0; j<3; j++){
            liste.removeAt(0);
        }

        liste.insert(0,QString::number(res));
    }*/

    QList<QString> operatorStack;
    QList<QString> outStack;
    QMap<QString, int> priority;
    priority.insert("+", 1);
    priority.insert("-", 1);
    priority.insert("*", 2);
    priority.insert("/", 2);

    for (QString c : liste) {
        // Si c'est un nombre → direct en sortie
        if (isNumerical(c)) {
            outStack.append(c);
        }

        // Si c'est un opérateur
        else if (isOperator(c)) {
            if (!operatorStack.isEmpty()) {
                int actualOperatorPrio = priority.value(c);
                QString topOp = operatorStack.last();
                int topPriority = priority.value(topOp);

                // Tant que le haut n'est pas "(" ET que la priorité est >=
                while (!operatorStack.isEmpty()
                       && !isOpenedParenthesis(topOp)
                       && topPriority >= actualOperatorPrio)
                {
                    outStack.append(topOp);
                    operatorStack.removeLast();

                    if (!operatorStack.isEmpty()) {
                        topOp = operatorStack.last();
                        topPriority = priority.value(topOp);
                    }
                }

                operatorStack.append(c);
            }
            else {
                operatorStack.append(c);
            }
        }

        // Si c'est une parenthèse ouvrante
        else if (isOpenedParenthesis(c)) {
            operatorStack.append(c);
        }

        // Si c'est une parenthèse fermante
        else if (isClosedParenthesis(c)) {
            while (!operatorStack.isEmpty() && !isOpenedParenthesis(operatorStack.last())) {
                outStack.append(operatorStack.last());
                operatorStack.removeLast();
            }
            // Ici on s'attend à trouver une "("
            if (!operatorStack.isEmpty() && isOpenedParenthesis(operatorStack.last())) {
                operatorStack.removeLast();
            } else {
                qWarning() << "Erreur : parenthèses déséquilibrées";
            }
        }
    }

    // À la fin : vider la pile des opérateurs
    while (!operatorStack.isEmpty()) {
        if (isOpenedParenthesis(operatorStack.last())) {
            qWarning() << "Erreur : parenthèses déséquilibrées";
            operatorStack.removeLast();
        } else {
            outStack.append(operatorStack.last());
            operatorStack.removeLast();
        }
    }

    qInfo() << "Polonaise = " << outStack;
}

Generator::~Generator()
{
    if(express){
        delete this->express;
    }
}

void Generator::poloYard()
{


}




