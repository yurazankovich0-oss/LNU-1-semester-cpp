#pragma once
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Number {
private:
	string name;
	int value;
	int n;

public: 
	Number();
	Number(string, int, int = 0);
	Number(const Number& N);

	friend ostream& operator<<(ostream&, const Number&);
	friend istream& operator>>(istream&, Number&);

	friend bool operator==(const Number&, const Number&);
	friend bool operator!=(const Number&, const Number&);

	friend Number operator+(const Number&, const Number&);
	Number operator*(const Number&);

	friend Number operator++(Number&);
	friend Number operator++(Number&,int n);
	Number temp;
};
