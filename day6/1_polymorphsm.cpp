//with out function over loading
#include<iostream>
#include<string>
using namespace std;
class caluclation
{
public:
int add_two_numbers(int a,int b)
{
    return a+b;
}
int add_three_numbers(int a,int b,int c)
{
    return a+b+c;
}
};
int main()
{
    caluclation c1;
    //addition of two number
    cout<<"two numbers:"<<c1.add_two_numbers(10,20)<<endl;
    cout<<"three numbers:"<<c1.add_three_numbers(10,20,30)<<endl;
    //add of two doble numbers
    
    return 0;
}
