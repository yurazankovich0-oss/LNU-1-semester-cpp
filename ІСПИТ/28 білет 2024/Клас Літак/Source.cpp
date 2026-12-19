#include "Flight.h"

int main() {

	Flight arr[8];

	Flight Mria(5, "Kuiv", "Vashungton");

	//Mria.Output_About_Reys();

	if (Mria.City_pruloty_spivpadae("Vashungton"))
		cout << "City Pruloty Spivpadae\n";


	Flight K57;

	//K57.Output_About_Reys();

	Flight K50(Mria);
	//K50.Output_About_Reys();

	arr[0] = Mria;
	arr[1] = K57;
	arr[2] = K50;

	ifstream f("Flight.txt");

	if (!f.is_open()) {
		cout << "File don't open";
		return 0;
	}
		
	for (int i = 3; i < 8; i++)
		f >> arr[i];

	for (int i = 0; i < 8; i++)
		arr[i].Sort_Number_Arr(arr);

	for (int i = 0; i < 8; i++) {
		cout << arr[i] << endl;
	}

	//cout << arr[0] << endl << arr[2];
	f.close();
	return 0;
}
