#include <QCoreApplication>
#include <QDebug>
#include <iostream>
#include "animal.h"
#include "source.h"
#include "destination.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    qInfo() << "Hello there";
    std::cout << "General Kenobi" << std::endl;

    Animal cat;
    QString catName = "Bofifacy";
    cat.setObjectName(catName);
    qInfo() << cat.objectName();

    qInfo() << "Info";
    qDebug() << "Debug info";
    qWarning() << "Warning";
    qCritical() << "Critical sytuation";
    // qFatal("Success. The patient died");    // stops the program

    Source sourceObj;
    Destination destinationObj;

    QObject::connect(&sourceObj, &Source::mySignal, &destinationObj, &Destination::mySlot);

    sourceObj.test();

    return a.exec();
}
