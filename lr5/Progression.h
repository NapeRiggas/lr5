#pragma once
#include <iostream>
#include <cmath> // Для функції pow()

using namespace std;

// Абстрактний базовий клас
class Progression {
public:
    // Чиста віртуальна функція (pure virtual)
    virtual double getSum(int n) = 0;

    // Віртуальний деструктор (важливо для коректного видалення об'єктів)
    virtual ~Progression() {}
};

// Клас Арифметична прогресія
class ArithmeticProgression : public Progression {
private:
    double a0; // Перший елемент
    double d;  // Різниця (constant difference)
public:
    ArithmeticProgression(double first, double diff) : a0(first), d(diff) {}

    // S = (2*a0 + (n-1)*d) * n / 2
    double getSum(int n) override {
        cout << "(Арифметична) ";
        return (n * (2 * a0 + (n - 1) * d)) / 2.0;
    }
};

// Клас Геометрична прогресія
class GeometricProgression : public Progression {
private:
    double a0; // Перший елемент
    double r;  // Знаменник (constant ratio)
public:
    GeometricProgression(double first, double ratio) : a0(first), r(ratio) {}

    // S = (a0 * (1 - r^n)) / (1 - r)
    double getSum(int n) override {
        cout << "(Геометрична) ";
        if (r == 1) return a0 * n;
        return (a0 * (1 - pow(r, n))) / (1 - r);
    }
};
