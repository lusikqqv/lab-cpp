
#ifndef CABEL_H
#define CABEL_H

#include <iostream>
#include <string>
#include <limits>
#include <iomanip>

// Шаблон введення додатних чисел
template <typename T>
T readPositive(const std::string& message)
{
    T value;

    while (true)
    {
        std::cout << message;

        if (std::cin >> value && value > 0)
            return value;

        std::cout << "Помилка! Введіть додатне число.\n";

        std::cin.clear();
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(), '\n'
        );
    }
}

// Основний шаблон класу
template <typename T, typename Name>
class CoaxialCabel
{
private:
    T impedance;
    T diameter;
    T length;
    Name name;

public:
    CoaxialCabel(T z, T d, T l, Name n)
        : impedance(z), diameter(d), length(l), name(n)
    {
        std::cout << "Створено об'єкт коаксіального кабелю.\n";
    }

    ~CoaxialCabel()
    {
        std::cout << "Об'єкт коаксіального кабелю видалено.\n";
    }

    void input()
    {
        std::cout << "\nВведення даних кабелю:\n";

        std::cout << "Назва кабелю: ";
        std::cin >> name;

        impedance = readPositive<T>("Хвильовий опір: ");
        diameter = readPositive<T>("Діаметр: ");
        length = readPositive<T>("Довжина: ");
    }

    void output() const
    {
        std::cout << "\nІнформація про кабель:\n";
        std::cout << "Назва: " << name << '\n';
        std::cout << "Хвильовий опір: " << impedance << " Ом\n";
        std::cout << "Діаметр: " << diameter << " мм\n";
        std::cout << "Довжина: " << length << " м\n";
    }
};

// Часткова спеціалізація шаблону класу
template <typename T>
class CoaxialCabel<T, std::string>
{
private:
    T impedance;
    T diameter;
    T length;
    std::string name;

public:
    CoaxialCabel(T z, T d, T l, std::string n)
        : impedance(z), diameter(d), length(l), name(n)
    {
        std::cout << "Створено об'єкт кабелю (часткова спеціалізація).\n";
    }

    ~CoaxialCabel()
    {
        std::cout << "Об'єкт кабелю (часткова спеціалізація) видалено.\n";
    }

    void input()
    {
        std::cout << "\nВведення даних кабелю:\n";

        std::cout << "Назва кабелю: ";
        std::getline(std::cin >> std::ws, name);

        impedance = readPositive<T>("Хвильовий опір: ");
        diameter = readPositive<T>("Діаметр: ");
        length = readPositive<T>("Довжина: ");
    }

    void output() const
    {
        std::cout << "\nІнформація про кабель:\n";
        std::cout << "Назва: " << name << '\n';
        std::cout << "Хвильовий опір: " << impedance << " Ом\n";
        std::cout << "Діаметр: " << diameter << " мм\n";
        std::cout << "Довжина: " << length << " м\n";
    }
};

// Повна спеціалізація шаблону класу
template <>
class CoaxialCabel<double, std::string>
{
private:
    double impedance;
    double diameter;
    double length;
    std::string name;

public:
    CoaxialCabel(double z, double d, double l, std::string n)
        : impedance(z), diameter(d), length(l), name(n)
    {
        std::cout << "Створено об'єкт кабелю (повна спеціалізація).\n";
    }

    ~CoaxialCabel()
    {
        std::cout << "Об'єкт кабелю (повна спеціалізація) видалено.\n";
    }

    void input()
    {
        std::cout << "\nВведення даних коаксіального кабелю:\n";

        std::cout << "Назва кабелю: ";
        std::getline(std::cin >> std::ws, name);

        impedance = readPositive<double>("Хвильовий опір (Ом): ");
        diameter = readPositive<double>("Діаметр (мм): ");
        length = readPositive<double>("Довжина (м): ");
    }

    void output() const
    {
        std::cout << "\n========== КОАКСІАЛЬНИЙ КАБЕЛЬ ==========\n";

        std::cout << "Назва кабелю: " << name << '\n';

        std::cout << std::fixed << std::setprecision(2);

        std::cout << "Хвильовий опір: "
                  << impedance << " Ом\n";

        std::cout << "Діаметр: "
                  << diameter << " мм\n";

        std::cout << "Довжина: "
                  << length << " м\n";

        std::cout << "=========================================\n";
    }
};

#endif
