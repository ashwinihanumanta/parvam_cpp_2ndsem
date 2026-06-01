#include<iostream>
#include<string>
 using namespace std;
  
class employ
{
    public:
     string name;
     int salary;
     string email;
     int age;

     employ(string name,int salary,string email,int age)
     {
        cout<<"Constructer is called!" <<endl;
        this->name = name;
        this->salary= salary;
        this->email = email;
        this->age=age;

     }
};
int main()
{
    //student s1;
    //s1.name="ashwini";
    //s1.rollno=17;
    //s1.email;
    employ e1("ashwini" ,80000,"someone@gmail.com",18);
    cout<<"Name:"<<e1.name<<endl;
    cout<<"salary:"<<e1.salary<<endl;
    cout<<"Email:"<<e1.email<<endl;
    cout<<"Age:"<<e1.age<<endl;
    return 0;

}