#include "Точка.h"

point::point() {
    x = 0;
    y = 0;
}

point::point(int x_, int y_) {
    x = x_;
    y = y_;
}

point::point(const point& p) {
    x = p.x;
    y = p.y;
}

void point::input(){
    cout << "Enter x: ";
    cin >> x;
    cout << "Enter y: ";
    cin >> y;
    cout << endl;
}

void:: point:: print(){
    cout << '(' << x << ", " << y << ')' << ';' <<  endl;
}