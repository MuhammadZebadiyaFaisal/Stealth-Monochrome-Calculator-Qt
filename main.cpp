#include "calcl.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    calcl w;
    w.show();
    return a.exec();
}
