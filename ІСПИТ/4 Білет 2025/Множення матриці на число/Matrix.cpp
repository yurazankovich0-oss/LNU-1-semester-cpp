#include "Matrix.h"

void Mnozenna_Elem_Matrix_na_chuslo(double** M, int n, int k, double chuslo)
{
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < k; j++) {
			M[i][j] *= chuslo;
			cout << M[i][j] << ' ';
		}
		cout << endl;
	}

}
