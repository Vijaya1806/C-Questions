#include<iostream>
using namespace std;
class Account
{
    private:
    int acc;
    float balance;
    public:
    void setData(int a,float b)
    {
        acc=a;
        balance=b;
    }
    friend void showAccount(Account obj);
};
void showAccount(Account obj)
{
    cout<<"Account Number:"<<obj.acc<<"\n";
    cout<<"Balance:"<<obj.balance<<"\n";
}
int main()
{
    Account a1;
    a1.setData(1456,10000.00);
    showAccount(a1);
    return 0;
}