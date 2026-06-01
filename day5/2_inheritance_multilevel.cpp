#include<iostream>
#include<string>
using namespace std;
 class Grandfather
 {
    public:
     string name;
     void property(){
     cout<<name<<" 's land"<<endl;
     }
    
 };
 class Parent:public Grandfather{
    public:
    void business()
    {
        cout<<name<<" 's shop"<<endl;
    }
 };
 class Child : public Parent{
    public:
    void study(){
        cout<<name<<" 's school"<<endl;
    }
 };
  
int main(){
    Child child;
    child.name=" ashwini ";
    child.property();
    child.business();
    child.study();
    return 0;
}