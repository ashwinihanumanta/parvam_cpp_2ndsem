#include<iostream>
#include<string>
 using namespace std;
  
class bankaccount
{
   private:
        int accontnumber;
        double balence;
    public:
    int getaccountnumber()
    {
        return accontnumber;

    }
    void setaccountnumber(int accNum)
    {
        this->accontnumber = accNum;
    }
    double getbalence()
    {
        return balence;
    
    }
    void setbalence(double bal )
    {
        this->balence=bal;
    }
    


};
int main()
{
    bankaccount acc1;
    acc1.setbalence(10000);
    acc1.setaccountnumber(1234);
    cout<<"Account number: "<<acc1.getaccountnumber()<<endl;
    cout<<"account balence: "<<acc1.getbalence()<<endl;
    return 0;
}
