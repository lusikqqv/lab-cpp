#include <iostream>
#include <string>
#include "Cabel1.h"

void printSeparator();

int main()
{
    printSeparator();

    // 1. Основний шаблон класу
    std::cout << "\n1. ОСНОВНИЙ ШАБЛОН КЛАСУ\n";

    CoaxialCabel<int, int> cabel1(50, 5, 10, 1);

    cabel1.output();

    printSeparator();

    // 2. Часткова спеціалізація
    std::cout << "\n2. ЧАСТКОВА СПЕЦІАЛІЗАЦІЯ\n";

    CoaxialCabel<float, std::string> cabel2(
        75.0f, 7.5f, 20.0f, "qq"
    );

    cabel2.output();

    printSeparator();

    // 3. Повна спеціалізація
    std::cout << "\n3. ПОВНА СПЕЦІАЛІЗАЦІЯ\n";

    CoaxialCabel<double, std::string> cabel3(
        50.0, 2.5, 15.0, "qw"
    );

    cabel3.output();

    printSeparator();

    // 4. Введення власних даних
    std::cout << "\n4. ВВЕДЕННЯ ВЛАСНИХ ДАНИХ\n";

    cabel3.input();

    std::cout << "\nРезультат введення:\n";

    cabel3.output();

    printSeparator();

    std::cout << "\nПрограму успішно завершено!\n";

    return 0;
}
