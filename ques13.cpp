#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter 2 numbers:";
    cin>>a;
    cin>>b;
    if(a>0&&b>0)
    cout<<"Both numbers are positive:\n";
    else
    cout<<"Condition not true\n";
    if(a>0||b>0)
    cout<<"Atleast one number is positive\n";
    if(!(b>0))
    cout<<"b is not a positive number";
    else
    cout<<"b is positive";
    return 0;
}