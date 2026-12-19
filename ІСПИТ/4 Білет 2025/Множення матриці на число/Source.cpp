#include "Matrix.h"

int main() {

	int n, k;
	cout << "Enter n: "; cin >> n;
	if (!(cin)) {
		cout << "Eror!";
		return 0;
	}

	if (n <= 0) {
		cout << "Eror";
		return 0;
	}

	cout << "\nEnter k: "; cin >> k;
	if (!(cin)) {
		cout << "Eror";
		return 0;
	}

	if (k <= 0) {
		cout << "Eror";
		return 0;
	}


	double** M = new double* [n];
	for (int i = 0; i < n; i++) {
		M[i] = new double[k];
		for (int j = 0; j < k; j++) {
			M[i][j] = -100 + rand() % 201;
			cout << M[i][j] << ' ';
		}
			cout << endl;
	}

	

	double chuslo;
	cout << "\nEnter chuslo for mnozenna all el. matrix: ";
	cin >> chuslo;

	Mnozenna_Elem_Matrix_na_chuslo(M, n, k, chuslo);


	return 0;
}