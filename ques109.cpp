#include<iostream>
using namespace std;
class Base
{
    public:
    void show()
    {
        cout<<"Show from Base class\n";
    }
    virtual void display()
    {
        cout<<"Display from Base class\n";
    }
};
class Derived :public Base{
    public:
    void show()
    {
        cout<<"Show from Derived class\n";
    }
    void display()
    {
        cout<<"Display from Derived class\n";
    }
};
int main()
{
    Base* b;
    Derived d;
    b=&d;
    b->show();
    b->display();
    return 0;
}