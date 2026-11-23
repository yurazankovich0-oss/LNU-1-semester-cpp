#pragma once

#include <iostream>
using namespace std;

class point{
    

 public:
 int x;
 int y;
 point();
 point(int, int);
 point(const point& p);

 void print();
 void input();
};


