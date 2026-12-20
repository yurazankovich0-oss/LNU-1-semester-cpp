#include "Animal.h"

int main() {

	Animal A[8];

	ifstream fin("Animal.txt");
	if (!fin.is_open()) {
		cout << "Eror!";
		return 0;
	}

	for (int i = 0; i < 5; i++)
		fin >> A[i];


	A[5] = Animal("Bobi", "Dog", 10);
	cout << "A[5] before sort:";
	A[5].Print_inf_animal();

	A[5].SetValue("Minka", "Cat", 5);

	A[6] = Animal();
	A[7] = Animal(A[5]);


	A[0].Sort_type_arr(A);

	cout << "Arr after sort by type: \n";
	for (int i = 0; i < 8; i++) {
		
		
			cout << endl << A[i] << endl;
	}

		




	fin.close();
	return 0;
}