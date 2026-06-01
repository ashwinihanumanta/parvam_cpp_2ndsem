#include"student.h"

void student::setdata(string name,int age,string usn)
{

    this->name = name;
    this->age= age;
    this->usn = usn;
}

void student::display()
{
    cout<<"Name:"<<name<<endl;
    cout<<"Age :"<<age<<endl;
    cout<<"usn :"<<usn<<endl;
}

    