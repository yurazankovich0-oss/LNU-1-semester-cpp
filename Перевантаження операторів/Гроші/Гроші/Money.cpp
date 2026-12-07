#include "Money.h"

// Додаткова функція для корегування копійок
void Money::normalize() {
    if (kopiyka >= 100) {
        hryvnia += kopiyka / 100;
        kopiyka %= 100;
    }
    else if (kopiyka < 0) {
        int h_sub = (-kopiyka + 99) / 100;
        hryvnia -= h_sub;
        kopiyka += h_sub * 100;
    }
}

Money::Money() {
    name = "UAH";
    hryvnia = 0;
    kopiyka = 0;
}

Money::Money(string nameVal, int hVal, int kVal) {
    name = nameVal;
    hryvnia = hVal;
    kopiyka = kVal;
    normalize();
}

Money::Money(const Money& m) {
    name = m.name;
    hryvnia = m.hryvnia;
    kopiyka = m.kopiyka;
}

// Виведення
ostream& operator<<(ostream& out, const Money& m) {
    out << m.hryvnia << " грн. " << m.kopiyka << " коп. (" << m.name << ")";
    return out;
}

// Введення
istream& operator>>(istream& in, Money& m) {
    cout << "Введіть назву, гривні та копійки через пробіл: ";
    in >> m.name >> m.hryvnia >> m.kopiyka;
    m.normalize();
    return in;
}

// Логічні оператори
bool operator==(const Money& a, const Money& b) {
    return (a.hryvnia == b.hryvnia) && (a.kopiyka == b.kopiyka);
}

bool operator!=(const Money& a, const Money& b) {
    return !(a == b);
}

bool operator>(const Money& a, const Money& b) {
    if (a.hryvnia != b.hryvnia)
        return a.hryvnia > b.hryvnia;
    return a.kopiyka > b.kopiyka;
}

bool operator<(const Money& a, const Money& b) {
    return !(a > b) && !(a == b);
}

// Оператор додавання
Money operator+(const Money& a, const Money& b) {
    Money temp;
    temp.name = a.name;
    temp.hryvnia = a.hryvnia + b.hryvnia;
    temp.kopiyka = a.kopiyka + b.kopiyka;
    temp.normalize();
    return temp;
}

// Оператор віднімання
Money operator-(const Money& a, const Money& b) {
    Money temp;
    temp.name = a.name;
    temp.hryvnia = a.hryvnia - b.hryvnia;
    temp.kopiyka = a.kopiyka - b.kopiyka;
    temp.normalize();
    return temp;
}

// Множення на число
Money Money::operator*(int multiplier) const {
    Money temp;
    temp.name = name;
    long long totalKop = (static_cast<long long>(hryvnia) * 100 + kopiyka) * multiplier;
    temp.hryvnia = totalKop / 100;
    temp.kopiyka = totalKop % 100;
    return temp;
}

// Ділення на число
Money Money::operator/(int divisor) const {
    Money temp;
    temp.name = name;
    if (divisor != 0) {
        long long totalKop = (static_cast<long long>(hryvnia) * 100 + kopiyka) / divisor;
        temp.hryvnia = totalKop / 100;
        temp.kopiyka = totalKop % 100;
    }
    return temp;
}

Money& operator++(Money& a) {
    return Money(a.name, a.value+1)
}

Money& operator++(Money& a, int n) {
    Money temp = a;
    a.value += 1;
    return temp;
}

Money& operator=(Money& a) {
    if (this != &a) {
        name = a.name;
        value = a.value;}
    return *this;
}