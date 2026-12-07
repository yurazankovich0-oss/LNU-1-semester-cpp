#include "Number.h"

int main() {

	Number a("n1", 5);
	Number b("n2", 2);

	if (a == b) cout << a;
	else cout << b;

	Number x("x", 5, 1);
	cout << ++x << endl;
	cout << x++ << endl;
	cout << x << endl;
	

	return 0;
}