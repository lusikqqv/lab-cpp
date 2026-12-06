#include "Links1.h"

CabelA::CabelA()
{
    std::cout << "Створено об'єкт CabelA.\n";
}
CabelA::~CabelA()
{
    std::cout << "Об'єкт CabelA знищено.\n";
}
CabelB::CabelB()
{
    std::cout << "Створено об'єкт CabelB.\n";
}

CabelB::~CabelB()
{
    std::cout << "Об'єкт CabelB знищено.\n";
}

List::List(double impedance, double diameter, double length)
    : cabel(impedance, diameter, length),
      next(nullptr),
      prev()
{
    std::cout << "Створено елемент списку.\n";
}

List::~List()
{
    std::cout << "Елемент списку знищено.\n";
}
void List::output() const
{
    cabel.output();
}
