#include "exampleclass.h"
#include <QThread>
#include <QDebug>

ExampleClass::ExampleClass(QObject *parent) : QObject(parent)
{
    qDebug() << "start";
    connect(this, &ExampleClass::readyToSay, this, &ExampleClass::sayHelloSlot);
    qDebug() << "end";
}
void ExampleClass::startToWait()
{
    QThread::msleep(1000);
    emit readyToSay();
}
void ExampleClass::sayHelloSlot()
{
    qDebug() << "terrrve";
}
