#include "Точка.h"
#include "Прямокутник.h"

int main(){

    point a;
    a.input();
    a.print();

    point a1(0, 0);
    point b1(3, 4);
    rec r(a1, b1);
    r.print();



    return 0;
}