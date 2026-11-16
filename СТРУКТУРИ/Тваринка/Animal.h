#pragma once
#include <iostream>
#include <string>
using namespace std;

struct Animal
 {
 private:
  string name;
  float  weight;
 float height;
  
 public:
  void input();
  void output();

  Animal();
  Animal(string name, float weight, float height);
 
  Animal(const Animal&);

  ~Animal();

  void input(ifstream&);
};



