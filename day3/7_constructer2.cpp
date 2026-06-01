#include<iostream>
using namespace std;
class point
{
    public:
    int x;
    //initialization list(fast)
    point(int abc) : x(abc)
    {
        this->x= x;

        cout<<"Constructer called! and value of x is: "<<x<<endl;

    }
};
int main()
{
    point p1(10);
    cout<<"Value of x: "<<p1.x<<endl;
    return 0;
}