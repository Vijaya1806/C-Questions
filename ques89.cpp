#include<iostream>
using namespace std;
class A
{
    public:
    int x;
};
class B
{
    public:
    int x;
};
class C:public A,public B
{
    public:
    void setValues()
    {
        A::x=100;
        B::x=200;
    }
    void display()
    {
        cout<<"Value of x from class A:"<<A::x<<"\n";
        cout<<"Value of x from class B:"<<B::x<<"\n";
    }
};
int main()
{
    C ob;
    ob.setValues();
    ob.display();
    return 0;
}