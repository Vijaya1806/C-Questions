#include<iostream>
using namespace std;
class Base
{
    protected:
    int a;
    public:
    void getA()
    {
        cout<<"Enter value of a: ";
        cin>>a;
    }
};
class Derived :public Base{
    public:
    void show()
    {
        cout<<"Value of a: "<<a<<"\n";
    }
};
int main()
{
    Derived ob;
    ob.getA();
    ob.show();
    return 0;
}