#include<iostream>
using namespace std;
class Number
{
    int val;
    public:
    void getValue()
    {
        cout<<"Enter value: ";
        cin>>val;
    }
    void display()
    {
        cout<<"Value: "<<val<<"\n";
    }
    Number operator +(Number obj)
    {
        Number temp;
        temp.val=val+obj.val;
        return temp;
    }
};
int main()
{
    Number ob1,ob2,ob3;
    cout<<"First Number:\n";
    ob1.getValue();
    cout<<"Second Number:\n";
    ob2.getValue();
    ob3=ob1+ob2;
    cout<<"\n Result after adding:\n";
    ob3.display();
    return 0;
}