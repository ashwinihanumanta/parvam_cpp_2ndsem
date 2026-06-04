#include<iostream>
#include<string>
using namespace std;
class student
{
    public:
    string name;
    int age;
    student(string n,int a) :name(n),age(a)
    {}


};
int main()
{
    //ststic
    student s1("Ashwini",18);
    cout<<"name: "<<s1.name<<endl;
    cout<<"Age: "<<s1.age<<endl;
    //dynamic
    student* s2=new student("Sanjana",18);
    cout<<"Name: "<<s2->name<<endl;//(*s2).name
    cout<<"Age: "<<s2->age<<endl;//(*s2).age
    delete s2;
    return 0;
}