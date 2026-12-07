#include "Money.h"

int main() {
    // Тестування конструкторів
    Money a("UAH", 100, 50);
    Money b("UAH", 45, 80);

    // Логічний оператор
    if (a > b) {
        cout << "Об'єкт 'a' більший за 'b':\n" << a << endl;
    }
    else {
        cout << "Об'єкт 'b' більший або рівний 'a':\n" << b << endl;
    }

    Money c, d;

    // Введення з клавіатури
    cout << "\n";
    cin >> c;
    cout << "\n";
    cin >> d;

    // Арифметичні операції та виведення
    Money sum = c + d;
    Money diff = c - d;
    Money mult = c * 3;

    cout << "\n--- Результати операцій ---\n";
    cout << "Сума (c + d)  = " << sum << endl;
    cout << "Різниця (c - d) = " << diff << endl;
    cout << "Множення (c * 3)= " << mult << endl;

    return 0;
}