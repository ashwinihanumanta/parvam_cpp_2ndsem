#include<iostream>
using namespace std;
class student
{
    public:
    int age;
    string name;
    //initialization list(fast)
    student(int age,string name) : age(age),name(name)
    {
        this->age= age;
        this->name=name;

        cout<<"Constructer called! and age is: "<<age<<endl;
        
    }
};
int main()
{
    student p1( 18,"ashwini");
    cout<<"age: "<<p1.age<<endl;
    cout<<"Name:"<<p1.name<<endl;
    return 0;
}