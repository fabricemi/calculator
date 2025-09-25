#include "widget.h"
#include "generator.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Widget w;
    w.show();

    Generator *gen=new Generator(new QString("3+5*(2-3+2*4)-9"));
    delete gen;

    return a.exec();
}
