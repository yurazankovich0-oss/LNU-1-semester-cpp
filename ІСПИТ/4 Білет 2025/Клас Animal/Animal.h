#pragma once
#include <iostream>
#include <string> 
#include <fstream> 
using namespace std;

class Animal {

	string name;
	string type;
	int age;

public:
	Animal();
	Animal(string, string, int);
	Animal(const Animal&);

	void SetValue(string, string, int);
	void Print_inf_animal();
	bool Check_age(const Animal);
	void Sort_type_arr(Animal*);

	friend istream& operator>>(istream&, Animal&);
	friend ostream& operator << (ostream&, const Animal&);
	bool operator < (const Animal&);

};