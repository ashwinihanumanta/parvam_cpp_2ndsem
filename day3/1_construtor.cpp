#include<iostream>
using namespace std;
//without using construtor
class Student
{
    public:
    string name;
    int age;

    Student()
    {
        this->name="unkown";
        this->age=0;
        cout<<"default constructor called:"<<endl;
    }      

};
int main()
{
    //random values(we can't predict the output)
  Student s1;//it will call default construtor atomatically
  cout<<"Name:"<<s1.name<<endl;
  cout<<"Age:"<<s1.age<<endl;

    return 0;
}