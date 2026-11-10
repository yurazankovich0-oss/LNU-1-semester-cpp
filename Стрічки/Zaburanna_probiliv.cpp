#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string s,resurt;
    cout << " Enter a string: ";
    getline(cin,s);

    for (char c: s)
    {
        if(c != ' ')
        resurt +=c;

     else if (!resurt.empty() && resurt.back() != ' ')
     resurt += ' ';
    }

     if (!resurt.empty() && resurt.back() == ' ')
     resurt.pop_back();


        cout << resurt << endl;
        resurt.clear();
     
    

 return 0;
}