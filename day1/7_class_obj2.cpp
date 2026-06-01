#include<iostream>
#include<string>
using namespace std;
//class 
class employ
{
    public:
           string name;
           string state;
           int age;
           int salary;
    //behaviour
    void isworking()
    {
        cout<<name<<"is working"<<endl;
    }
};
int main()
{
    //object --> object will take a memory,

    employ e1,e2;
         //assign value
    e1.name="ashwini";
    e1.state="karnataka";
    e1.age= 18;
    e1.salary=600000;
          //print values
    cout<<"employ 1 details"<<endl;
    cout<<"name:"<<e1.name<<endl;
    cout<<"state:"<<e1.state<<endl;
    cout<<"age:"<<e1.age<<endl;
    cout<<"salary:"<<e1.salary<<endl;
    e1.isworking();
    return 0;
}