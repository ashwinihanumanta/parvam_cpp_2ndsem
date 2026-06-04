#include<iostream>
using namespace std;
int main()
{
    // int arr[]={1,2,3,4,5};
    // int arr[5];//stack---> the size is fixed
    cout<<"Enter  the size of an array:"<<endl;
    int size;
    cin>>size;
    int* ptr = new int[size];
    cout<<"Element of an array:"<<endl;
    for(int i=0;i<size;i++)
    {
        cin>>ptr[i];

    }
    //max
    int max = ptr[0];
    for(int i=1;i<size;i++)
    {
        if(ptr[i]>max)
        {
            max = ptr[i];
        }
    }
    cout<<"Max: "<<max<<endl;    
    cout<<endl;
    delete[] ptr;
    ptr=nullptr;


    return 0;
}