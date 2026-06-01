#include<iostream>
#include<string>
using namespace std;
 class animal
 {
    public:
    void eat()
    {
        cout<<"eating"<<endl;
    }
  animal()
  {
   cout<<"Animal constructor"<<endl;
  }
 ~animal()
 {
    cout<<"Animal distrutor"<<endl;
 }
 };
 class dog:public animal{
    public:
    void bark()
    {
        cout<<"barking"<<endl;
    }
    dog()
    {
        cout<<"dog constructor"<<endl;

    }
    ~dog()
    {
        cout<<"dog distructor"<<endl;
    }
 };
 class cat:public animal{
    public:
    void meow()
    {
        cout<<"meowing"<<endl;
    }
    cat()
    {
        cout<<"cat  constructor"<<endl;

    }
    ~cat()
    {
        cout<<"cat distructor"<<endl;
    }
 };
 class pet :public dog,public cat{
    public: 
    void play()
    {
        cout<<"playing"<<endl;
    }
    pet()
    {
        cout<<"pet constructor"<<endl;

    }
    ~pet()
    {
        cout<<"pet distructor"<<endl;
    }
 };
 
  
int main(){
    pet p1;
    p1.dog::eat();
    p1.cat::eat();
    p1.bark();
    p1.meow();
    p1.play();
    return 0;
}