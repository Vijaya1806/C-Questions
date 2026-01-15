#include<iostream>
using namespace std;
class Base
{
    public:
    Base()
    {
        cout<<"Base class constructor called\n";
    }
};
class Derived:public Base
{
    public:
    Derived()
    {
        cout<<"Derived constructor called\n";
    }
};
int main()
{
    Derived obj;
    return 0;
}

