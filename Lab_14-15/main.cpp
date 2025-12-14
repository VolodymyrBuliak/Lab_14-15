#include <iostream>
#include <clocale>
#include <windows.h> 
#include "DoublyLinkedList.h"

void print_menu() {
    std::cout << "\n=== МЕНЮ КЕРУВАННЯ СПИСКОМ ===\n";
    std::cout << "1. Додати на початок (push_front)\n";
    std::cout << "2. Додати в кінець (push_back)\n";
    std::cout << "3. Вставити після елемента (insert_after)\n";
    std::cout << "4. Видалити з початку (pop_front)\n";
    std::cout << "5. Видалити з кінця (pop_back)\n";
    std::cout << "6. Видалити за значенням\n";
    std::cout << "7. Вивести список (прямий порядок)\n";
    std::cout << "8. Вивести список (зворотний порядок)\n";
    std::cout << "9. Перевірити на порожнечу\n";
    std::cout << "10. Очистити список\n";
    std::cout << "0. Вихід\n";
    std::cout << "Ваш вибір: ";
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "uk_UA.65001");

    DoublyLinkedList list;
    int choice;
    Capacitor tempCap;
    int index;

    while (true) {
        print_menu();
        std::cin >> choice;

        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(32767, '\n');
            continue;
        }

        switch (choice) {
        case 1:
            std::cin >> tempCap;
            list.push_front(tempCap);
            std::cout << "Елемент додано.\n";
            break;
        case 2:
            std::cin >> tempCap;
            list.push_back(tempCap);
            std::cout << "Елемент додано.\n";
            break;
        case 3:
            std::cout << "Введіть індекс, після якого вставити (0 - це перший): ";
            std::cin >> index;
            std::cin >> tempCap;
            list.insert_after(index, tempCap);
            std::cout << "Операцію виконано.\n";
            break;
        case 4:
            list.pop_front();
            std::cout << "Видалення з початку виконано.\n";
            break;
        case 5:
            list.pop_back();
            std::cout << "Видалення з кінця виконано.\n";
            break;
        case 6:
            std::cout << "Введіть параметри елемента для видалення:\n";
            std::cin >> tempCap;
            if (list.remove_by_value(tempCap))
                std::cout << "Елемент успішно видалено.\n";
            else
                std::cout << "Елемент не знайдено.\n";
            break;
        case 7:
            std::cout << "\nПрямий вивід:\n";
            list.display_forward();
            break;
        case 8:
            std::cout << "\nЗворотний вивід:\n";
            list.display_backward();
            break;
        case 9:
            if (list.is_empty())
                std::cout << "Список порожній.\n";
            else
                std::cout << "Список містить елементи.\n";
            break;
        case 10:
            list.clear();
            std::cout << "Список очищено.\n";
            break;
        case 0:
            std::cout << "Завершення роботи.\n";
            return 0;
        default:
            std::cout << "Невірний вибір. Спробуйте ще раз.\n";
        }
    }
}