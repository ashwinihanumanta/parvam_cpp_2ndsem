#include<iostream>
#include<string>
using namespace std;
//virtual function---->helps in run time polymorphism
class animal
{
    public:
    virtual void eat()
    {
        cout<<"Animal is eating "<<endl;
    }
};
class dog : public animal{
    public:
     void eat()
    {
        cout<<"dog is eating"<<endl;
    }
};
class cat : public animal{
    public:
     void eat()
     {
        cout<<"cat is eating"<<endl;
     }
};
int main()
{
    dog d1;
    cat c1;
    animal * a1;
    //dog
    a1= &d1;
    a1->eat();
    //cat
    a1=&c1;
    a1->eat();

    return 0;
}