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
    //student s1;
    //s1.name="ashwini";
    //s1.rollno=17;
    //s1.email;
    student s1("ashwini",17,"someone@gmail.com");
    cout<<"Name:"<<s1.name<<endl;
    cout<<"Rollno:"<<s1.rollno<<endl;
    cout<<"Email:"<<s1.email<<endl;
    return 0;

}