#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"Enter a number:";
    cin>>a;
    cout<<"Initial value of a="<<a<<"\n";
    a+=5;
    cout<<"After a+=5,a="<<a<<"\n";
    a-=2;
    cout<<"After a-=2,a="<<a<<"\n";
    a*=5;
    cout<<"After a*=5,a="<<a<<"\n";
    a/=4;
    cout<<"After a/=4,a="<<a<<"\n";
    return 0;
}