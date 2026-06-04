#include<iostream>
#include<string>
#include<stack>
using namespace std;
int main()
{
    stack<int> num;
    //stores
    num.push(10);
    num.push(20);
    //view the top element
    cout<<"the top element "<<num.top()<<endl;
    //new top element
    int pop();
     cout<<"After poping the top element: "<<num.top()<<endl;
    //size and is emty 
     cout<<"Size: "<<num.size()<<endl;
     cout<<"Is empty :"<<(num.empty() ? "yes":"no")<<endl;
     cout<<endl;
     return 0;
}