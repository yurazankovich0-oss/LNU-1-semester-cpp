#include "Animal.h"
 
void Animal::input()
{
    cout << "Enter the name of the animal: ";
    cin >> name;
    cout << "Enter the weight of the animal: ";
    cin >> weight;
    cout << "Enter the height of the animal: ";
    cin >> height;
}

void Animal::output()
{
    cout << "Name: " << name << endl;
    cout << "Weight: " <<  weight << endl;
    cout << "Height: " << height << endl;
}

Animal::Animal(){
 name = "no name";
 weight = 0.0f;
 height = 0.0f;
}

Animal::Animal(string n, float w, float h) {
    name = n;
    weight = w;
    height = h;
}

Animal:: Animal(const Animal&A){
    name = A.name;
    weight = A.weight;
    height = A.height;

    Animal::~Animal() {
        cout << "\n End of live...\n"; }

    void Animal::input(ifstream& file) {
        file >> name >> weight >> height;
    }
}

