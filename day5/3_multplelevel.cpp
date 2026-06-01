#include<iostream>
#include<string>
using namespace std;
 class father
 {
    public:
     int age=39;
     void working(){
     cout<<"working"<<endl;
     }
    
 };
 class mother{
    public:
    int age=38;
    void cooking()
    {
        cout<<"cooking"<<endl;
    }
 };
 class Child : public father,public mother{
    public:
    void study(){
        cout<<"studing"<<endl;
    }
 };
 
  
int main(){
    Child child;
    child.working();
    child.cooking();
    child.study();
    cout<<"Father sge is"<<child.father::age<<endl;
    cout<<"mother age is"<<child.mother::age<<endl;
    return 0;
}