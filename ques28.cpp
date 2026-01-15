#include<iostream>
using namespace std;
int main()
{
    int n,i=2;
    cout<<"Enter range:\n";
    cin>>n;
    do
    {
        cout<<i<<" ";
        i=i+2;
    } 
    while (i<=n);
    return 0;
    
}