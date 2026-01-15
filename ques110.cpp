#include<iostream>
using namespace std;
class Payment
{
    public:
    virtual void pay()
    {
        cout<<"Generic Payment\n";
    }
};
class Cash:public Payment
{
    public:
    void pay()
    {
        cout<<"Payment done using cash\n";
    }
};
class Card:public Payment
{
    public:
    void pay()
    {
        cout<<"Payment done using card\n";
    }
};
int main()
{
    Payment* p;
    Cash c;
    Card d;
    p=&c;
    p->pay();
    p=&d;
    p->pay();
    return 0;
}
