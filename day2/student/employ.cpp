#include"employ.h"

void employ::setdata(string name,int age,int salary)
{

    this->name = name;
    this->age= age;
    this->salary=salary;
}

void employ::display()
{
    cout<<"Name:"<<name<<endl;
    cout<<"Age :"<<age<<endl;
    cout<<"salary:"<<salary<<endl;
}

    