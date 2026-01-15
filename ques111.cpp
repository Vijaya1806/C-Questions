#include<iostream>
using namespace std;
class Account
{
    protected:
    int acc;
    float bal;
    public:
    Account(int a,float b)
    {
        acc=a;
        bal=b;
    }
    virtual void display()
    {
        cout<<"Account No.:"<<acc<<"\n";
        cout<<"Balance: "<<bal<<"\n";
    }
    virtual void calInterest()=0;
};
class SavingAcc:public Account
{
    public:
    SavingAcc(int a,float b):Account(a,b){}
    void calInterest()
    {
        cout<<"Interest(Savings): "<<bal*0.04<<"\n";
    }
};
class CurrentAcc:public Account
{
    public:
    CurrentAcc(int a,float b):Account(a,b){}
    void calInterest()
    {
        cout<<"No Interest for Current Account\n";
    }
};
int main()
{
    Account* acc;
    SavingAcc s(101,5000);
    CurrentAcc c(102,8000);
    acc=&s;
    acc->display();
    acc->calInterest();
    cout<<"\n";
    acc=&c;
    acc->display();
    acc->calInterest();
    return 0;
}
