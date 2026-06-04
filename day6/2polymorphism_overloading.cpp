//with out function over loading
#include<iostream>
#include<string>
using namespace std;
class caluclation
{
public:
int add(int a,int b)
{
    return a+b;
}
double add(double a,double b)
{
    return a+b;
}
int add(int a,int b,int c)
{
    return a+b+c;
}
double add(double a,int b)
{
    return a+b;
}
string add(string a,string b)
{
    return a+b;
}
};
int main()
{
    caluclation c1;
    //addition of two number
    cout<<"two numbers:"<<c1.add(10,20)<<endl;
    //addition of three numbers
    cout<<"three numbers:"<<c1.add(10,20,30)<<endl;

    //add of two doble numbers
    cout<<"double:"<<c1.add(10.10,10.98)<<endl;
    //add double and int
    cout<<"double and int:"<<c1.add(10.76,34)<<endl;
    //cout<<add(20,20.30)<<endl; // this will give error beacuse
    //compile will not be able to decide which function to call
    
    cout<<"string:"<<c1.add("hello", "world")<<endl;
    return 0;
}

