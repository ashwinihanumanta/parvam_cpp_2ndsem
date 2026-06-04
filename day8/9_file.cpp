#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main()
{
    //writing contant in file
    //1.open file
    ofstream myfile("first.txt",ios::app);
    //writing contant
    myfile<<"Hello world!"<<endl;
    myfile<<"This is c++ program"<<endl;
    myfile<<"This is python progaram"<<endl;
    myfile<<120<<endl;
    //close the file
    myfile.close();
    return 0;

}