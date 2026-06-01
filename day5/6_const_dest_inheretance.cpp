#include<iostream>
#include<string>
using namespace std;
 class Grandfather
 {
    public:
    string name;
     void property() {
     cout<<"land"<<endl;
     }
     Grandfather ()
     {
        cout<<"grandfather constructor"<<endl;
    
     }
     ~Grandfather()
     {
        cout<<"Grandfather distructor"<<endl;
     }
    
 };
 
 class father:public Grandfather{
    public:
    void business()
    {
        cout<<" shop"<<endl;
    }
      father()
     {
        cout<<"father constructor"<<endl;
    
     }
     ~father()
     {
        cout<<"father distructor"<<endl;
     }
 
 };
 class Child : public father
 {
    public:
    void study(){
        cout<<" school"<<endl;
    }
     Child()
     {
        cout<<"childconstructor"<<endl;
    
     }
    ~Child()
     {
        cout<<"child distructor"<<endl;
     }
 };


int main(){
    Child child;
    child.property();
    child.business();
    child.study();
    return 0;
}