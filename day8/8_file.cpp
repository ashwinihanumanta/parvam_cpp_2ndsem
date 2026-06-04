#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main()
{
    //reading contant in file
    //1.open file
    ifstream myfile("first.txt");
    //whenever you open file in read mode check if exist or not
   //reading the content
   if(!myfile){
    cerr<<"File is not exist";//to print err in console
    return 1;
   }
   string line;

   while(getline(myfile,line))
   {
    cout<<line<<endl;
   }
    
    //close the file
    myfile.close();
    return 0;

}