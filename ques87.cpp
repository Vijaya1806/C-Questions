#include<iostream>
using namespace std;
class A
{
    public:
    int x;
    void showA()
    {
        cout<<"This is public function of Base class A\n";
    }
};
class B:protected A{
    public:
    void showB()
    {
        x=20;
        showA();
        cout<<"Value of x in derived class B:"<<x<<"\n";
    }
};
class C:public B{
    public:
    void showC()
    {
        cout<<"Accessing x in class C:"<<x<<"\n";
    }
};
int main()
{
    C ob;
    ob.showB();
    ob.showC();
    return 0;
}