#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Line {
private:
    double first;  // Коефіцієнт A
    double second; // Коефіцієнт B

public:
    // Конструктори
    Line();                               // Без аргументів
    Line(double A, double B);             // Ініціалізації
    Line(const Line& other);              // Копіювання
    ~Line();                              // Деструктор

    // Гетери та сетери
    void SetFirst(double A);
    void SetSecond(double B);
    double GetFirst() const { return first; }
    double GetSecond() const { return second; }

    // Основна функція обчислення y = Ax + B
    double function(double x) const;

    // Перевантаження операторів
    Line& operator = (const Line& other);
    operator string() const;

    friend ostream& operator << (ostream& out, const Line& obj);
    friend istream& operator >> (istream& in, Line& obj);

    // Інкремент/Декремент
    Line& operator ++();    // префіксний (first)
    Line& operator --();    // префіксний (first)
    Line operator ++(int);  // постфіксний (second)
    Line operator --(int);  // постфіксний (second)
};