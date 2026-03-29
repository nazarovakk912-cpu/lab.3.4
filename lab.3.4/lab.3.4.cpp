#include <iostream>
#include "SymString.h"
#include "HexString.h"
#include "Factory.h"

using namespace std;

const int MAX_OBJECTS = 100; // Максимальна кількість об'єктів у масиві

int main() {
    SymString* objects[MAX_OBJECTS];
    int objectCount = 0;
    int choice;

    do {
        cout << "\n--- МЕНЮ ---" << endl;
        cout << "1. Створити об'єкт SymString" << endl;
        cout << "2. Створити об'єкт HexString" << endl;
        cout << "3. Показати всі об'єкти" << endl;
        cout << "4. Видалити об'єкт за індексом" << endl;
        cout << "5. Демонстрація оператора '-' для SymString" << endl;
        cout << "6. Демонстрація оператора '-' для HexString" << endl;
        cout << "7. Демонстрація методу ShowBin() для HexString" << endl;
        cout << "0. Вихід" << endl;
        cout << "Ваш вибір: ";
        cin >> choice;

        if (choice == 1) {
            if (objectCount < MAX_OBJECTS) {
                string id, val;
                cout << "Введіть ID: "; cin >> id;
                cout << "Введіть рядок: "; cin >> val;
                objects[objectCount] = Factory::createSymString(id, val);
                objectCount++;
                cout << "SymString створено!" << endl;
            }
            else {
                cout << "Масив переповнений!" << endl;
            }
        }
        else if (choice == 2) {
            if (objectCount < MAX_OBJECTS) {
                string id, val;
                cout << "Введіть ID: "; cin >> id;
                cout << "Введіть Hex значення: "; cin >> val;
                objects[objectCount] = Factory::createHexString(id, val);
                objectCount++;
                cout << "HexString створено!" << endl;
            }
            else {
                cout << "Масив переповнений!" << endl;
            }
        }
        else if (choice == 3) {
            if (objectCount == 0) {
                cout << "Список порожній." << endl;
            }
            else {
                for (int i = 0; i < objectCount; ++i) {
                    cout << i << ". ";
                    objects[i]->show();
                }
            }
        }
        else if (choice == 4) {
            int index;
            cout << "Введіть індекс об'єкта для видалення: "; cin >> index;
            if (index >= 0 && index < objectCount) {
                // Видаляємо об'єкт з пам'яті
                Factory::deleteObject(objects[index]);

                // Зсуваємо всі наступні елементи вліво, щоб заповнити "дірку"
                for (int i = index; i < objectCount - 1; ++i) {
                    objects[i] = objects[i + 1];
                }
                objectCount--;
                cout << "Об'єкт видалено!" << endl;
            }
            else {
                cout << "Невірний індекс!" << endl;
            }
        }
        else if (choice == 5) {
            string v1, v2;
            cout << "Введіть перший рядок: "; cin >> v1;
            cout << "Введіть підрядок: "; cin >> v2;
            SymString s1("S1", v1);
            SymString s2("S2", v2);
            SymString res = s1 - s2;
            cout << "Результат: ";
            res.show();
        }
        else if (choice == 6) {
            string v1, v2;
            cout << "Введіть перше Hex число: "; cin >> v1;
            cout << "Введіть друге Hex число: "; cin >> v2;
            HexString h1("H1", v1);
            HexString h2("H2", v2);
            HexString res = h1 - h2;
            cout << "Результат: ";
            res.show();
        }
        else if (choice == 7) {
            string val;
            cout << "Введіть Hex число: "; cin >> val;
            HexString h("Temp", val);
            h.ShowBin();
        }

    } while (choice != 0);

    // Очищення пам'яті перед виходом
    for (int i = 0; i < objectCount; ++i) {
        Factory::deleteObject(objects[i]);
    }

    cout << "Програма завершена." << endl;
    return 0;
}