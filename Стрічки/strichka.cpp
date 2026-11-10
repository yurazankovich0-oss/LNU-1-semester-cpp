#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << " Enter a string: ";
    getline(cin,s);

    int letter = 0;
    int number = 0;
    int space = 0;

    for (int i=0; i<s.length(); i++)
    {
        if(isalpha(s[i]))
        letter++;

        if(isdigit(s[i]))
        number++;

        if(isspace(s[i]))
        space++;

    }

    cout << "Our string \n" << s << "contains: \n" << " letters= \n" << letter << " numbers \n" << number << " spaces \n" << space;

    return 0;
}