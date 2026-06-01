#include<iostream>
using namespace std;
class student
{
  public:
  int* age;//pointer to the int
  student (int age)
  {
    this->age= new int;
    *(this->age)=age;
  }
  
};
int main()
{
    student s1(24);
    cout<<"Age:"<<*(s1.age)<<endl;//24
    student s2=s1;
    cout<<"Age: "<<*(s2.age)<<endl;//24
    //try to change the age s1
    *(s1.age)=30;
    cout<<"Age of s1:"<<*(s1.age)<<endl;
    cout<<"Age of s2: "<<*(s2.age)<<endl ;
 
    return 0;
}