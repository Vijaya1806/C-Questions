#include<iostream>
using namespace std;
class BackAccount
{
    private:
      int acc;
      float bal;
    public:
       void setAcc(int accNo,float b)
       {
        acc=accNo;
        bal=b;
       }
       void deposit(float amt)
       {
        bal=bal+amt;
       }
       void withdraw(float amt)
       {
        if(amt<=bal)
        bal=bal-amt;
        else
        cout<<"Insufficient balance\n";
       }
       void display()
       {
        cout<<"Account Number: "<<acc<<"\n";
        cout<<"Balance: "<<bal<<"\n";
       }
};
int main()
{
    BackAccount ob;
    ob.setAcc(10101,50000);
    ob.deposit(15000);
    ob.withdraw(20000);
    ob.display();
    return 0;
}