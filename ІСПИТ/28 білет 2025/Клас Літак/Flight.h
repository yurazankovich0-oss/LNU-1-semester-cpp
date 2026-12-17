#pragma once
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Flight {
	int Number;
	string city_vuloty;
	string city_pruloty;

public:
	Flight();
	Flight(int, string, string);
	Flight(const Flight&);


	void SetValue(int, string, string);
	void Output_About_Reys();
	bool City_pruloty_spivpadae(const string&);
	void Sort_Number_Arr(Flight arr[], int);

	friend istream& operator>>(istream&,Flight&);
	friend ostream operator<<(ostream&,const Flight&);
	bool operator < (const Flight&);



};