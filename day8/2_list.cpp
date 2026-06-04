#include<iostream>
#include<string>
#include<list>
using namespace std;
int main()
{
    list<string> names;
    //stores
    names.push_back("ashwini");
    names.push_back("sanjana");
    //size
    cout<<"Size: "<<names.size()<<endl;
    //travers -for each
    for(string ele:names){
     cout<<ele<<" ";
    }
    cout<<endl;
     //remove last ele
     names.pop_back();
     //travers for each
     for(string ele:names){
     cout<<ele<<" ";
     }
     cout<<endl;
     return 0;
}