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
 {//dynamic way
    room * room1=new room("Room 1");
    room * room2=new room("Room 2");
    room * room3 =new room("Room 3");
    delete room3;
    delete room2;
    delete room1;
    return 0;
 }