#include "Number.h"

Number::Number() {
	name = "no name";
	value = 0;
	n = 0;
}
Number::Number(string name1, int value1, int n1) {
	name = name1;
	value = value1;
	n = n1;
}
Number::Number(const Number& N) {
	name = N.name;
	value = N.value;
	n = N.n;
}

ostream& operator<<(ostream& out, const Number& N) {
	out << N.name << " " << N.value << " " << N.n;
	return out;
}

istream& operator>>(istream& in, Number& N) {
	in >> N.name >> N.value >> N.n;
	return in;
}

bool operator==(const Number& a, const Number& b) {
	return (a.value == b.value);
}

bool operator!=(const Number& a, const Number& b) {
	return !(a == b);
}

 Number operator+(const Number& a, const Number& b) {
	string S3 = a.name + b.name;
	int V3 = a.value + b.value;
	return Number(S3, V3);
}

 Number Number :: operator*(const Number& N) {
	 Number Temp;
	 Temp.name = name + N.name;
	 Temp.value = value * N.value;
	 return Temp;
 }

 Number operator++(Number& a) {
	 return a.value + 1;
 }

 Number operator++(Number& a, int n) {
	 Number temp(a);
	 a.value = a.value = 1;
	 return temp;
 }

