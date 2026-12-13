#include <iostream>
#include <QCoreApplication>
#include "exampleclass.h"
using namespace std;

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
        ExampleClass example;
            example.startToWait();
    return 0;
}
