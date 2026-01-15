#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter two numbers:";
    cin>>a;
    cin>>b;
    cout<<"a="<<a<<"\n";
    cout<<"b = "<<b<<"\n";
    cout<<"Bitwise AND="<<(a&b)<<"\n";
    cout<<"Bitwise OR="<<(a|b)<<"\n";
    cout<<"Bitwise XOR="<<(a^b)<<"\n";
    cout<<"Bitwise NOT="<<(~a)<<"\n";
    cout<<"Left Shift="<<(a<<1)<<"\n";
    cout<<"Right Shift="<<(a>>1)<<"\n";
    return 0;
}