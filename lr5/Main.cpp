#include <iostream>
#include <vector>
#include <Windows.h>
#include "Progression.h" // Підключаємо наш файл з класами

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // Масив вказівників на абстрактний клас
    // Це і є демонстрація поліморфізму: один тип вказівника зберігає різні об'єкти
    const int SIZE = 2;
    Progression* progressions[SIZE];

    // 1. Арифметична: a0 = 1, d = 2 (Елементи: 1, 3, 5, 7...)
    progressions[0] = new ArithmeticProgression(1.0, 2.0);

    // 2. Геометрична: a0 = 2, r = 3 (Елементи: 2, 6, 18...)
    progressions[1] = new GeometricProgression(2.0, 3.0);

    int elementsCount = 4; // Кількість елементів для сумування

    cout << "Обчислення суми для " << elementsCount << " елементiв:\n" << endl;

    for (int i = 0; i < SIZE; ++i) {
        // Виклик віртуальної функції.
        // Яка саме функція викличеться - вирішується під час виконання (пізнє зв'язування)
        double sum = progressions[i]->getSum(elementsCount);
        cout << "Сума = " << sum << endl << endl;
    }

    // Очищення пам'яті
    for (int i = 0; i < SIZE; ++i) {
        delete progressions[i];
    }

    return 0;
}