#include<iostream>
#include<string>
#include<queue>
using namespace std;
int main()
{
    queue<int> num;
    //stores
    num.push(10);
    num.push(20);
    num.push(30);
    //check front and back ele
    cout<<"the front element "<<num.front()<<endl;
    cout<<"the back element "<<num.back()<<endl;
    cout<<"the size "<<num.size()<<endl;
    cout<<"Removing element: "<<endl;
    while(!num.empty())
    {
    cout<<num.front()<<" ";
    num.pop();
    }
    cout<<endl;
    if(num.empty())
    {
        cout<<"the queue is emty:"<<endl;
    }

    return 0;
}