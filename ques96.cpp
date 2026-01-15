#include<iostream>
using namespace std;
class Calculator
{
    public:
    int add(int a,int b)
    {
        return a+b;
    }
    int add(int a,int b,int c)
    {
        return a+b+c;
    }
    float add(float a,float b)
    {
        return a+b;
    }
};
int main()
{
    Calculator obj;
    cout<<"Sum of 2 integers:"<<obj.add(10,15)<<"\n";
    cout<<"Sum of 3 integers:"<<obj.add(2,8,10)<<"\n";
    cout<<"Sum of 3 integers: "<<obj.add(2.6f,3.5f)<<"\n";
    return 0;
}