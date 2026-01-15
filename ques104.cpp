#include<iostream>
using namespace std;
class Parent
{
    public:
    virtual void display()
    {
        cout<<"Display from parent class\n";
    }
};
class Child:public Parent
{
    public:
    void display()
    {
        cout<<"Display from child class\n";
    }
};
int main()
{
    Parent* p;
    Child c;
    p=&c;
    p->display();
    return 0;
}