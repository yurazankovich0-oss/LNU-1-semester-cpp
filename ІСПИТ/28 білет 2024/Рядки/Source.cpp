#include "String.h"

int main() {

	
	ifstream fin("Strings.txt");

	if (!fin.is_open()) {
		cout << "Don't opened file";
		return 0;
	}

	string line;
	while (getline(fin, line)) {

		cout << endl<< line << endl;
		if (korektnist_duzok(line))
			cout << "Duzki korektni" << endl;
		else cout << "Duzki not korektni"<< endl;
	}

	string S = "(1,3)(mum)";
	cout << endl << "String:" << S << endl;

	if (korektnist_duzok(S))
		cout << "Duzki korektni";
	else cout << "Duzki not korektni";

	fin.close();
	return 0;
}