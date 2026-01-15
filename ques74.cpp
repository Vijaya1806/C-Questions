#include<iostream>
using namespace std;
class BankAccount
{
    private:
      int balance;
    public:
      BankAccount(int b)
      {
        balance=b;
      }
      void showBalance() const
      {
        cout<<"Balance= "<<balance<<"\n";
      }
      void deposit(int amount)
      {
        balance=balance+amount;
      }
};
int main()
{
    const BankAccount acc1 (5000);
    BankAccount acc2(3000);
    acc1.showBalance();
    acc2.showBalance();
    acc2.deposit(2000);
    acc2.showBalance();
    return 0;
}
