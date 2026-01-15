#include<iostream>
using namespace std;
class Billing
{
    int id,n;
    char name[30];
    float price[10],qty[10],total=0,dis,net_amt;
    public:
    void input()
    {
        cout<<"Enter Customer ID: ";
        cin>>id;
        cout<<"Enter Customer Name: ";
        cin>>name;
        cout<<"Enter no. of items: ";
        cin>>n;
        for(int i=0;i<n;i++)
        {
            cout<<"\nEnter price of item "<<i+1<<":";
            cin>>price[i];
            cout<<"\nEnter qty of item" <<i+1<<":";
            cin>>qty[i];
            total=total+(price[i]*qty[i]);
        }
    }
    void cal()
    {
        if(total>5000)
        dis=total*0.10;
        else
        dis=total*0.05;
        net_amt=total-dis;
    }
    void display()
    {
       cout << "\n---------- BILL ----------";
        cout << "\nCustomer ID   : " << id;
        cout << "\nCustomer Name : " << name;
        cout << "\nTotal Amount  : " << total;
        cout << "\nDiscount      : " << dis;
        cout << "\nNet Amount    : " << net_amt;
        cout << "\n--------------------------"; 
    }
};
    int main()
    {
        Billing b;
        b.input();
        b.cal();
        b.display();
        return 0;
    }
