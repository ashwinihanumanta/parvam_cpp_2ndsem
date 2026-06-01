#include<iostream>
#include<string>
using namespace std;
class room
{
    public:
    string name;
    room(string name):name(name)
    {
        cout<<"Room created: "<<name<<endl;
    }
    //destructor
    ~room()
    {
        cout<<"Room destroyed :"<<name<<endl;
    }

};
 int main()
 {
    room room1("Room 1");
    room room2("Room 2");
    room room3("Room 3");
    return 0;
 }