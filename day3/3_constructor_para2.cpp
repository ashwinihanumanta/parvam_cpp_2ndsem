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
        cout<<"para"<<endl;
    } 
//default
 Student( )
    {
        this->name = "unkonwn";
        this->age = 0;
        cout<<"default"<<endl;
    } 

};
int main()
{
    //parameter
  Student s1("Ashwini",18);
  cout<<"Name:"<<s1.name<<endl;
  cout<<"Age:"<<s1.age<<endl;
//default
  Student s2;
  cout<<"Name"<<s2.name<<endl;
  cout<<"Age"<<s2.age<<endl;


    return 0;
}