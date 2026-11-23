#pragma once

#include "Точка.h"

class rec{
 private:
    

 public:
 point x, y;
    rec();
    rec(point, point);
    rec(const rec& r);

    void print();
    void input();

 int width();
 int length();
 int area();
};