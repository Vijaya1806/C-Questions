#include<iostream>
using namespace std;
int main()
{
    int n1,n2,n3;
    cout<<"Enter any two numbers:\n";
    cin>>n1;
    cin>>n2;
    cout<<"Before Swapping:\n";
    cout<<"First number:"<<n1<<"\n";
    cout<<"Second Number:"<<n2<<"\n";
    n3=n1; //swapping 2 numbers using third variable
    n1=n2;
    n2=n3;
    cout<<"After Swapping:\n";
    cout<<"First number:"<<n1<<"\n";
    cout<<"Second Number:"<<n2<<"\n";
    return 0;

}