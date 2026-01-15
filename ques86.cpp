#include<iostream>
using namespace std;
class A{
    public:
    void showA(){
        cout<<"This is public function of Base class A\n";
    }
    protected:
    int x;
};
class B:private A{
    public:
    void showB()
    {
        x=10;
        showA();
        cout<<"Value of x in Derived classB: "<<x<<"\n";
    }
};
int main()
{
    B ob;
    ob.showB();
    return 0;
}