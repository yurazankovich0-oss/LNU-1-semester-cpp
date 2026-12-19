#include "Flight.h"

Flight::Flight()
{
	Number = 0;
	city_vuloty = "no name";
	city_pruloty = "no name";
}

Flight::Flight(int N, string C_v, string C_p)
{
	Number = N;
	city_vuloty = C_v;
	city_pruloty = C_p;
}

Flight::Flight(const Flight& F)
{
	Number = F.Number;
	city_vuloty = F.city_vuloty;
	city_pruloty = F.city_pruloty;
}

void Flight::SetValue(int num, string vul, string prul)
{
	Number = num;
	city_vuloty = vul;
	city_pruloty = prul;
}

void Flight::Output_About_Reys()
{
	cout << endl << "Number Reys: " << Number << endl;
	cout << "City Vuloty Flight: " << city_vuloty << endl;
	cout << "City Pruloty Flight: " << city_pruloty << endl;

}

bool Flight::City_pruloty_spivpadae(const string& city)
{

	return city_pruloty ==  city;
}

bool Flight::operator<(const Flight& F)
{
	return city_vuloty < F.city_vuloty;
}

istream& operator>>(istream& in, Flight& B)
{
	in >> B.Number >> B.city_vuloty >> B.city_pruloty;
	return in;
}

ostream& operator<<(ostream& out, const Flight& B)
{
	out << endl << "Number: " << B.Number << endl << "City Viloty: " << B.city_vuloty << endl << "City Pruloty: " << B.city_pruloty << endl;
	return out;
}


void Flight:: Sort_Number_Arr(Flight arr[]){
	for (int i = 0; i < 7; i++) {
		for (int j = 0; j < 7 - i; j++) {
			if (arr[j + 1].Number < arr[j].Number)
				swap(arr[j], arr[j + 1]);
		}
	}
}







