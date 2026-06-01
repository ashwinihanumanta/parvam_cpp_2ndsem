#include<iostream>
using namespace std;

class Student
{
    public:
    string name;
    int age;
//parameter
    Student( string name,int age)
    {
        this->name=name;
        this->age=age;
    } 

};
int main()
{
    //random values(we can't predict the output)
  Student s1("Ashwini",18);//it will call default construtor atomatically
  cout<<"Name:"<<s1.name<<endl;
  cout<<"Age:"<<s1.age<<endl;

    return 0;
}