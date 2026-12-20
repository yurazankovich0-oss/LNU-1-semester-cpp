#include "Animal.h"

Animal::Animal()
{
	name = "no name";
	type = "no type";
	age = 0;
}

Animal::Animal(string n, string t, int a)
{
	name = n;
	type = t;
	age = a;
}

Animal::Animal(const Animal& a)
{
	name = a.name;
	type = a.type;
	age = a.age;
}

void Animal::SetValue(string n, string t, int a)
{
	name = n;
	type = t;
	age = a;
}

void Animal::Print_inf_animal()
{
	cout << "\n Name: " << name;
	cout << "\n Type: " << type;
	cout << "\n Age: " << age << endl;
}

bool Animal::Check_age(const Animal A )
{
	return (A.age < age);
}

void Animal::Sort_type_arr(Animal* A)
{
	for (int i = 0; i < 8; i++) {
		for (int j = 0; j < 7 - i; j++) {
			if (A[j + 1] < A[j])
				swap(A[j], A[j + 1]);
		}
	}

}

istream& operator>>(istream& in, Animal& A)
{
	in >> A.name >> A.type >> A.age;
	return in;
}

ostream& operator<<(ostream& out, const Animal& A)
{
	out << "\n Name: " << A.name;
	out << "\n Type: " << A.type;
	out << "\n Age: " << A.age << endl;
	return out;
	
}

bool Animal::operator<(const Animal& A)
{
	return type < A.type;
}
