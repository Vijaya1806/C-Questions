#include<iostream>
using namespace std;
int main()
{
    int a,b,c,max=0;
    cout<<"Enter 3 numbers:\n";
    cin>>a>>b>>c;
    max=(a>b)?((a>c)?a:c):((b>c)?b:c);
    cout<<"Largest Number"<<max<<"\n";
    return 0;
}