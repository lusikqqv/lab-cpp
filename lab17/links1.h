#ifndef CABELLINKS_H
#define CABELLINKS_H
#include "Cabel1.h"
#include <memory>

class CabelB;

class CabelA {
public:
    std::shared_ptr<CabelB> connection;

    CabelA();
    ~CabelA();
};

class CabelB {
public:
    std::weak_ptr<CabelA> connection;

    CabelB();
    ~CabelB();
};

class List {
public:
    Cabel cabel;
    std::shared_ptr<List> next;
    std::weak_ptr<List> prev;

    List(double impedance, double diameter, double length);
    ~List();

    void output() const;
};
#endif
