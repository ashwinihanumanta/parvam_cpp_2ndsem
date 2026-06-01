#include<iostream>
#include<string>
 using namespace std;
  
class bankaccount
{
    public:
           string accountholdername;
           void dispalyaccountholdername(){
            cout<<"Acount holder name: "<<accountholdername<<endl;
           }

};
int main()
{
    bankaccount acc1;
    acc1.accountholdername= "ashwini";
    acc1.dispalyaccountholdername();
    return 0;
}
