#ifndef CVLIB_H
#define CVLIB_H

#include "lynx_global.h"

#include <QObject>


CVLIB_EXPORT int add(int a, int b);


class CVLIB_EXPORT Foo : public QObject
{
    Q_OBJECT
public:
    explicit Foo(QObject *parent = nullptr);

    void doSomething();
};

#endif // CVLIB_H
