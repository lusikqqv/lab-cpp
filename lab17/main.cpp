#include <iostream>
#include <memory>
#include <utility>
#include "Cabel1.h"
#include "Links1.h"

int main()
{
    // 1. UNIQUE_PTR
    std::cout << "\n1. ДЕМОНСТРАЦІЯ UNIQUE_PTR\n\n";

    {
        std::cout << "Створення унікального вказівника:\n";

        std::unique_ptr<Cabel> item1 =
            std::make_unique<Cabel>(50, 5, 10);

        std::cout << "\nІнформація про кабель:\n";
        item1->output();

        std::cout << "\nПереміщення володіння за допомогою move():\n";

        std::unique_ptr<Cabel> item2 =
            std::move(item1);

        std::cout << "Вказівник item1: "
                  << (item1.get() == nullptr ? "nullptr" : "активний")
                  << "\n";

        std::cout << "Вказівник item2: "
                  << (item2.get() != nullptr ? "активний" : "nullptr")
                  << "\n";

        std::cout << "\nДоступ до об'єкта через item2:\n";
        item2->output();

        std::cout << "\nВихід з області видимості:\n";
    }

    std::cout << "\nПам'ять автоматично звільнена.\n";


    // 2. SHARED_PTR

    std::cout << "\n\n2. ДЕМОНСТРАЦІЯ SHARED_PTR\n\n";

    {
        std::shared_ptr<Cabel> cabel1 =
            std::make_shared<Cabel>(75, 7, 20);

        std::shared_ptr<Cabel> cabel2 = cabel1;
        std::shared_ptr<Cabel> cabel3 = cabel1;

        std::cout << "Кількість власників об'єкта: "
                  << cabel1.use_count() << "\n";

        {
            std::shared_ptr<Cabel> cabel4 = cabel1;

            std::cout << "Кількість власників усередині блоку: "
                      << cabel1.use_count() << "\n";
        }

        std::cout << "Кількість власників після виходу з блоку: "
                  << cabel1.use_count() << "\n";

        std::cout << "\nІнформація про кабель:\n";
        cabel1->output();
    }

    std::cout << "\nУсі спільні вказівники знищені.\n";


    // 3. WEAK_PTR

    std::cout << "\n\n3. ДЕМОНСТРАЦІЯ WEAK_PTR\n\n";

    {
        std::shared_ptr<CabelA> objectA =
            std::make_shared<CabelA>();

        std::shared_ptr<CabelB> objectB =
            std::make_shared<CabelB>();

        objectA->connection = objectB;
        objectB->connection = objectA;

        std::cout << "\nКількість власників CabelA: "
                  << objectA.use_count() << "\n";

        std::cout << "Кількість власників CabelB: "
                  << objectB.use_count() << "\n";

        std::cout << "\nПеревірка доступу через weak_ptr:\n";

        if (auto temporary = objectB->connection.lock()) {
            std::cout << "Зв'язок з об'єктом CabelA успішний.\n";
        }
    }

    std::cout << "\nОб'єкти автоматично знищені.\n";
    std::cout << "Циклічного витоку пам'яті немає.\n";
    // 4. ДВОЗВ'ЯЗНИЙ СПИСОК
    std::cout << "\n\n4. ДВОЗВ'ЯЗНИЙ СПИСОК КАБЕЛІВ\n\n";

    {
        std::shared_ptr<List> first =
            std::make_shared<List>(50, 5, 10);

        std::shared_ptr<List> second =
            std::make_shared<List>(75, 7, 20);

        std::shared_ptr<List> third =
            std::make_shared<List>(50, 10, 30);

        first->next = second;
        second->prev = first;

        second->next = third;
        third->prev = second;

        // Переміщення вперед

        std::cout << "Переміщення вперед:\n\n";

        std::shared_ptr<List> current = first;

        int number = 1;

        while (current != nullptr) {
            std::cout << "Кабель №" << number << ":\n";
            current->output();

            current = current->next;
            number++;

            std::cout << "----------------------\n";
        }
        // Переміщення назад
        std::cout << "\nПереміщення назад:\n\n";

        current = third;
        number = 3;

        while (current != nullptr) {
            std::cout << "Кабель №" << number << ":\n";
            current->output();

            current = current->prev.lock();
            number--;

            std::cout << "----------------------\n";
        }
    }

    std::cout << "\nДвозв'язний список знищено.\n";

    std::cout << "\n=====================================\n";
    std::cout << " ПРОГРАМУ ЗАВЕРШЕНО УСПІШНО!\n";
    std::cout << "=====================================\n";

    return 0;
}
