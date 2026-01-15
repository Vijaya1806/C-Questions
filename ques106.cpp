#include<iostream>
using namespace std;
class Base
{
    public:
    virtual void show()
    {
        cout<<"Show from Base class\n";
    }
};
class Derived :public Base{
    public:
    void show()
    {
        cout<<"Show from Derived class\n";
    }
};
int main()
{
    Base* ptr;
    Derived obj;
    ptr=&obj;
    ptr->show();
    return 0;
}