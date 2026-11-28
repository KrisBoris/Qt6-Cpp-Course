#include <QCoreApplication>
#include <QDebug>
#include <iostream>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    qInfo() << "Hello there";
    std::cout << "General Kenobi" << std::endl;

    qInfo() << "Info";
    qDebug() << "Debug info";
    qWarning() << "Warning";
    qCritical() << "Critical sytuation";
    qFatal("Success. The patient died");    // stops the program

    return a.exec();
}
