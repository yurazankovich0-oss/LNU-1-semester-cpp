#include <iostream>
#include <fstream>
using namespace std;

int main() {

    ifstream fin("data.txt"); 

    int n;
    int count = 0;

// РАХУЄМО СКІЛЬКИ Є ЕЛЕМЕНТІВ

 while(!fin.eof()) {
    fin >> n;
    count++;}
    cout << "Count: " << count-1 << endl;
    n=count-1;
    fin.clear();
    fin.seekg(0);

            
    int *Mas = new int[n];
    for (int i = 0; i < n; i++) {
        fin >> Mas[i];
    }

    int MIN = Mas[0];
    int MAX = Mas[0];

 for (int i = 0; i < n; i++) {
    if (Mas[i] < MIN) {
        MIN = Mas[i];
    }
    if (Mas[i] > MAX) {
        MAX = Mas[i];
    }
 }
 
 

 

    

   ofstream fout("Rezult.txt");

   fout << "Min: " << MIN << endl;
   fout << "Max: " << MAX << endl;

    for (int i = 0; i < n; i++) {
        fout << Mas[i] << " ";
    }
 
    fin.close();
    fout.close();

    return 0;
}