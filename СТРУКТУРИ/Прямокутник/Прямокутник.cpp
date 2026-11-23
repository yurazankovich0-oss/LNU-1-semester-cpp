#include "Прямокутник.h"

rec::rec(){
    x = point();
    y = point();
}

rec::rec(point a, point b){
    x = a;
    y = b;
}

rec::rec(const rec& r){
    x = r.x;
    y = r.y;
}

void rec::input(){
    cout << "Enter the coordinates of the first point: " << endl;
    x.input();
    cout << "Enter the coordinates of the second point: " << endl;
    y.input();
}


int rec::width(){
    return abs(x.x - y.x);
}

int rec::length(){
    return abs(x.y - y.y);
}

int rec::area(){
    return width() * length();
}

void rec::print(){
    cout << "This is a rectange with sides: " << width() << " and " << length() << "Area: " << area() << endl;
    
}