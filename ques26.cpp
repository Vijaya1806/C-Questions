#include<iostream>
using namespace std;
int main()
{
    int n,a=-1,b=1,c=0,i;
    cout<<"Enter the range:\n";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        c=a+b;
        cout<<c<<",";
        a=b;
        b=c;
    }
    return 0;
}