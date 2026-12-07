#pragma once
#include <iostream>
#include <string>
using namespace std;

class Money {
private:
    string name;     // Назва грошової одиниці (наприклад, "UAH")
    int hryvnia;     // Ціла частина (гривні)
    int kopiyka;     // Дробова частина (копійки)

    void normalize(); // Додаткова функція для корегування копійок (якщо >= 100)

public:
    Money();                                      // Конструктор за замовчуванням
    Money(string nameVal, int hVal, int kVal = 0);// Конструктор з параметрами
    Money(const Money& m);                        // Конструктор копіювання

    // Перевантаження операторів введення/виведення
    friend ostream& operator<<(ostream& out, const Money& m);
    friend istream& operator>>(istream& in, Money& m);

    // Логічні оператори
    friend bool operator==(const Money& a, const Money& b);
    friend bool operator!=(const Money& a, const Money& b);
    friend bool operator>(const Money& a, const Money& b);
    friend bool operator<(const Money& a, const Money& b);

    // Арифметика (дружні функції)
    friend Money operator+(const Money& a, const Money& b);
    Friend Money operator-(const Money& a, const Money& b);

    // Арифметика (методи класу)
    Money operator*(int multiplier) const;
    Money operator/(int divisor) const;


    friend Money& operator++(Money&);
    friend Money& operator++(Money&, int);
    
    friend Money& operator=(Money&);
};