#include "Math.h"

int main() {
	double a, b;
	cout << "Enter a and b";
	cin >> a >> b;

	if (b == 0) {
		cout << "Error!";
		return 0;
	}

	cout << endl << "Vidsotok= " << vidsotok_chusla_vid_chusla(a, b);


	return 0;
}