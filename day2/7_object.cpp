#include<iostream>
#include<string>
 using namespace std;
  
class student
{
    public:
     string name;
     int rollno;
     string email;

     student(string name,int rollno,string email)
     {
        cout<<"Constructer is called!" <<endl;
        this->name = name;
        this->rollno = rollno;
        this->email = email;
     }
};
int main()
{
    //static way
    student s1("ashwini",17,"someone@gmail.com");
    cout<<"Name:"<<s1.name<<endl;
    cout<<"Rollno:"<<s1.rollno<<endl;
    cout<<"Email:"<<s1.email<<endl;
    //pointer /dynamic
    student* s2=new student( "raghu" ,19,"hashw@gmail.com");
    cout<<"Name:"<<s2->name<<endl;
    cout<<"Rollno:"<<s2->rollno<<endl;
    cout<<"Email:"<<s2->email<<endl;
    delete s2;

    return 0;

}