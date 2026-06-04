#include<iostream>
#include<string>
using namespace std;
//virtual function---->helps in run time polymorphism
class animal
{
    public:
    virtual void eat() final{
    
        cout<<"Animal is eating "<<endl;
    }
    virtual void walking(){
    
        cout<<"Animal is walking "<<endl;
    }
};
class dog : public animal{
    public:
     void eat() override
    {
        cout<<"dog is eating"<<endl;
    }
     void walking() override
    {
        cout<<"dog is walking "<<endl;
    }
};

int main()
{
    dog d1;
    
    animal * a1;
    //dog
    a1= &d1;
    a1->eat();
    a1->walking();
    //cat
   
    return 0;
}