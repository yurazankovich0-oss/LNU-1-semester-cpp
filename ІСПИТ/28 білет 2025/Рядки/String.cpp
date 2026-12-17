#include "String.h"

bool  korektnist_duzok(const string& S) {

	int count = 0;
	for (int i = 0; i < S.length(); i++) {
		if (S[i] == '(')
			count++;
		else if (S[i] == ')')
			count--;
		if (count < 0)
			return 0;
	}
	if (count == 0)
		return 1;
	else return 0;

}