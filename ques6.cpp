#include<iostream>
using namespace std;
int main()
{
    int p,r,t;
    float si;
    cout<<"Enter the principal:\n";
    cin>>p;
    cout<<"Enter rate:\n";
    cin>>r;
    cout<<"Enter time:\n";
    cin>>t;
    si=(p*r*t)/100;
    cout<<"Simple Interest="<<si;
    return 0;
}
