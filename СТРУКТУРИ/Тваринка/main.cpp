#include "Animal.h"

int main()
{
//     Animal animal;

//     animal.input();
//     animal.output();

//     Animal az("panda", 13.5f, 1.2f);
//     az.output();

//     Animal clone
 ifstream file("animals.txt");

 int count;
 cout << "Enter count of animals: ";
 cin >> count;

 Animal* A = new Animal[count];
for (int i = 0; i < count; i++) {
        A[i].input(file);
    }
for (int i = 0; i < count; i++) {
        A[i].output();
    }
    return 0;
}