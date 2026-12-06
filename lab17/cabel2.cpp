#include "Cabel1.h"
#include <limits>

Cabel::Cabel()
    : impedance(0), diameter(0), length(0)
{
    std::cout << "Створено об'єкт коаксіального кабелю.\n";
}

Cabel::Cabel(double imp, double diam, double len)
    : impedance(imp), diameter(diam), length(len)
{
    std::cout << "Створено об'єкт коаксіального кабелю.\n";
}

Cabel::~Cabel()
{
    std::cout << "Об'єкт коаксіального кабелю знищено.\n";
}

void Cabel::input()
{
    auto readPositive = [](const std::string& message) {
        double value;

        while (true) {
            std::cout << message;

            if (std::cin >> value && value > 0) {
                return value;
            }

            std::cout << "Помилка! Введіть додатне число.\n";
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
        }
    };

    impedance = readPositive("Введіть хвильовий опір (Ом): ");
    diameter = readPositive("Введіть діаметр (мм): ");
    length = readPositive("Введіть довжину (м): ");
}

void Cabel::output() const
{
    std::cout << "Хвильовий опір: " << impedance << " Ом\n";
    std::cout << "Діаметр: " << diameter << " мм\n";
    std::cout << "Довжина: " << length << " м\n";
}
