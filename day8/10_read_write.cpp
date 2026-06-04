#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main()
{
    //writing contant in file
    //1.open file
    ofstream myfile("first.txt",ios::out);
    //writing contant
    myfile<<"Hello world!"<<endl;
    myfile<<"This is c++ program"<<endl;
    myfile<<"This is python progaram"<<endl;
    myfile<<120<<endl;
    //close the file
    myfile.close();



    ifstream readfile("first.txt",ios::in);
    //whenever you open file in read mode check if exist or not
   //reading the content
   if(!readfile){
    cerr<<"File is not exist";//to print err in console
    return 1;
   }
   string line;
   while(getline(readfile,line))
   {
    cout<<line<<endl;
   }
    
    //close the file
    myfile.close();
    return 0;

}


