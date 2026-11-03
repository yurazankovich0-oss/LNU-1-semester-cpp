#include "Function.h"

void input(int n, int* mas) {
    for (int i = 0; i < n; i++) {
        cout << "Mas[" << i << "]= ";
        cin >> mas[i];
    }
}

void output(int n, int* mas) {
    for (int i = 0; i < n; i++) {
        cout << "Mas[]=" << mas[i];
        cout << endl;
    }
}

void zsuv(int n, int* mas) {
    int first = mas[0];
    for (int i = 0; i < n - 1; i++) {
        mas[i] = mas[i + 1];
        mas[n - 1] = first;
    }
}