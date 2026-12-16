#include "Matrix.h"

int main() {

    int n, k;
    cout << "Enter n and k:";
    cin >> n >> k;

    double** M = new double* [n];
    for (int i = 0; i < n; i++) {
        M[i] = new double[k];
        for (int j = 0; j < k; j++) {
            M[i][j] = -100 + rand() % +201;
            cout << M[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Vidobrazenna matrix OY" << endl;

    Vidob_matrix_OY(M, n, k);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            cout << M[i][j] << " ";
        }
    cout << endl;
}

   

     

    


    return 0;
}