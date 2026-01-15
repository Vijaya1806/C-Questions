#include<iostream>>
using namespace std;
class A
{
    public:
    void show()
    {
        cout<<"Show function of class A\n";
    }
};
class B
{
    public:
    void show()
    {
        cout<<"Show function of class B\n";
    }
};
class C:public A,public B
{
    public:
    void display()
    {
        A::show();
        B::show();
    }
};
int main()
{
    C ob;
    ob.display();
    return 0;
}
