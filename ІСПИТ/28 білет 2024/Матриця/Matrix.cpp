#include "Matrix.h"

void Vidob_matrix_OY(double** M, int n, int k) {

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < k / 2; j++) {
			swap(M[i][j], M[i][k - 1 - j]);
		}
	}
}
