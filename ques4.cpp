#include<iostream>
using namespace std;
int main()
{
    int n1,n2;
    cout<<"Enter two numbers:";
    cin>>n1;
    cin>>n2;
    cout<<"Before swapping:\n";
    cout<<"First Number:"<<n1<<"\n";
    cout<<"Second number:"<<n2<<"\n";
    n1=n1+n2;
    n2=n1-n2;
    n1=n1-n2;
    cout<<"After Swapping:\n";
    cout<<"First Number:"<<n1<<"\n";
    cout<<"Second Number:"<<n2<<"\n";
    return 0;
}