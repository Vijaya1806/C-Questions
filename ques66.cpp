#include<iostream>
using namespace std;
class Number
{
    private:
    int value;
    public:
    void setValue(int v)
    {
        value=v;
    }
    void display()
    {
        cout<<"Value: "<<value<<"\n";
    }
        friend Number operator +(Number,Number);
};
Number operator +(Number n1,Number n2)
{
    Number temp;
    temp.value=n1.value+n2.value;
    return temp;
}
int main()
{
    Number n1,n2,n3;
    n1.setValue(10);
    n2.setValue(20);
    n3=n1+n2;
    n3.display();
    return 0;
}