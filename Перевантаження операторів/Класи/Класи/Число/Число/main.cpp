#include "Number.h"

int main() {

	Number a("n1", 5);
	Number b("n2", 2);

	if (a == b) cout << a;
	else cout << b;

	Number a, b, c;
	cout << "a= "; cin >> a;
	cout << "b= "; cin >> b;
	c = a + b;
	cout << c;

	return 0;
}