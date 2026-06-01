#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int* ptr;
    ptr=&a;

    cout<<"Value of a:"<<a<<endl;
    cout<<"Addressof a:"<<&a<<endl;
    cout<<"vALUE OF PTR:"<<ptr<<endl;
    cout<<"value of a using ptr:"<<*ptr<<endl;
    cout<<"address of ptr using ptr:"<<&(*(&ptr))<<endl;

}
