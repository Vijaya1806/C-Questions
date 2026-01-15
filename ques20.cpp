#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a Number:\n";
    cin>>num;
    if(num>0)
    cout<<"Number is positive\n";
    else if(num<0)
    cout<<"Number is negative\n";
    else
    cout<<"Number is 0";
    return 0;
}