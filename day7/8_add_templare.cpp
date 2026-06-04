#include<iostream>
#include<string>
using namespace std;
//funtion template
template<typename T> //T----->any data type
T addTwo(T a,T b)
{
    return a+b;
}
int main()
{
    
    cout<<addTwo(30,10)<<endl;
    
    cout<<addTwo(20.50,35.80)<<endl;
    string str1="Hello";
    string str2=" world";
    cout<<addTwo(str1,str2)<<endl;
    return 0;
}