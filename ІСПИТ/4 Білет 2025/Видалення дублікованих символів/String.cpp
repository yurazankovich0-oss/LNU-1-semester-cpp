#include "String.h"

string Delete_Dublikat_sumvol(string S) {
	string result;
	for (int i = 0; i < S.length(); i++) {
		bool dublicat = false;
		for (int j = 0; j < i; j++) {
			if (S[j] == S[i]) {
				dublicat = true;
				break;
			}
		}
		if (!dublicat)
			result += S[i];
	}
	return result;
}


