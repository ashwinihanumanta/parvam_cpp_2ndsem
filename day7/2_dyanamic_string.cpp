#include<iostream>
#include<string>
using namespace std;
int main()
{
    //stack
    string s="ashwini";
    cout<<"a:"<<s<<endl;
    //heap
    string*ptr =new string;
    *ptr ="sanjana";
    cout<<"ptr:"<<*ptr<<endl;
    delete ptr;
    ptr =nullptr;//imporatent to avoiding dangling pointer
    return 0;
}