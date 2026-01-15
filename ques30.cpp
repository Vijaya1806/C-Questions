#include<iostream>
using namespace std;
int main()
{
    int num;
    again:
    cout<<"Enter a positive number: ";
    cin>>num;
    if(num<=0)
    goto again;
    cout<<"You entered: "<<num;
    return 0;
}