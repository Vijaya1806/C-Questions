#include<iostream>
using namespace std;
class Base
{
    public:
    virtual ~Base()
    {
        cout<<"Base class destructor called\n";
    }
};
class Derived:public Base
{
    public:
    ~Derived()
    {
        cout<<"Derived class destructor called\n";
    }
};
int main()
{
    Base* b=new Derived();
    delete b;
    return 0;
}