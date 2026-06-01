#include<iostream>
#include<string>
using namespace std;
//class 
class student
{
    public:
           string name;
           int age;
           int usn;
    //behaviour
    void issleeping()
    {
        cout<<name<<"is sleeping"<<endl;
    }
};
int main()
{
    //object --> object will take a memory,

    student s1,s2,s3;
         //assign value
    s1.name="ashwini";
    s1.age=18;
    s1.usn= 017;
         //print values
    cout<<"student 1 details"<<endl;
    cout<<"name:"<<s1.name<<endl;
    cout<<"age:"<<s1.age<<endl;
    cout<<"Usn:"<<s1.usn<<endl;
    s1.issleeping();

        //assign values
    s2.name="sanjana";
    s2.age=19;
    s2.usn= 177;
         //print values
    cout<<"student 2 details"<<endl;
    cout<<"name:"<<s2.name<<endl;
    cout<<"age:"<<s2.age<<endl;
    cout<<"Usn:"<<s2.usn<<endl;
    s2.issleeping();
    //assign value
    s3.name="raghu";
    s3.age=19;
    s3.usn= 178;
          //print values
    cout<<"student 23details"<<endl;
    cout<<"name:"<<s3.name<<endl;
    cout<<"age:"<<s3.age<<endl;
    cout<<"Usn:"<<s3.usn<<endl;
    s3.issleeping();

    return 0;
}