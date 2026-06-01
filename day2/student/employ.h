#ifndef EMPLOY_H
#define EMPLOY_H
#include<iostream>
#include<string>
using namespace std;

class employ
{
    public:
      string name;
      int age;
      int salary;
      void setdata(string name,int age,int salary);
      void display();

};
#endif
