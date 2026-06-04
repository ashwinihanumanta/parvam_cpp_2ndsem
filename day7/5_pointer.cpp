#include<iostream>
using namespace std;
int main()
{
    int *ptr = new int(10);
    cout<<"Value1: "<<*ptr<<endl;
    //pointer to pointer
    int *ptr2 = new int(20);
    int **ptr3 = &ptr2;
    cout<<"Value2:"<<*ptr2<<endl;
    cout<<"VAlue2:"<<*ptr3<<endl;
    //pointer to array
    int *ptr4 = new int[3]{1,2,3};
    cout<<"Value3 :"<<ptr4[2]<<endl;
    cout<<"Value3 : "<<*(ptr4+2)<<endl;
    delete ptr;
    delete ptr2;
    delete ptr3;
    delete[] ptr4;
    return 0;
}