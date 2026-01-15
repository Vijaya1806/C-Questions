#include<iostream>
using namespace std;
class Base1
{
    public:
    Base1()
    {
        cout<<"Constructor of Base1 called\n ";
    }
};
class Base2
{
    public:
    Base2()
    {
        cout<<"Constructor of Base2 called\n ";
    }
};
class Derived :public Base1,public Base2
{
    public:
    Derived()
    {
        cout<<"Constructor of Derived class called\n";
    }
};
int main()
{
    Derived ob;
    return 0;
}