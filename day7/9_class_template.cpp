#include<iostream>
#include<string>
using namespace std;
//funtion template
template<typename T, typename U>

class student
{
    public:
    T name;
    U age;
    student(T n,U a):name(n),age(a){

    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }

};
int main()
{
   
   student<string,int>s1("Ashwini",18);
   student<double,bool>s2(20.30,true);
   s1.display();
   s2.display();
   return 0;
}