#ifndef CABEL_H
#define CABEL_H

#include <iostream>
#include <string>

class Cabel {
private:
    double impedance;
    double diameter;
    double length;

public:
    Cabel();
    Cabel(double imp, double diam, double len);
    ~Cabel();

    void input();
    void output() const;
};

#endif
