#ifndef ANIMAL_H
#define ANIMAL_H

#include <QObject>

class Animal : public QObject
{
    Q_OBJECT    // QObject init macro
public:
    explicit Animal(QObject *parent = nullptr);

signals:
};

#endif // ANIMAL_H
