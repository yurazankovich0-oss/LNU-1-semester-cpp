#include "Function.h"

int main() {
    int n, k;
    cout << "n = ";
    cin >> n;

    int* mas = new int[n];
    input(n, mas);
    output(n, mas);

    cout << "k = ";
    cin >> k;
    k %= n;

    for (int i = 0; i < k; i++) {
        zsuv(n, mas);
    }

    output(n, mas);
    delete[] mas;
    return 0;
}