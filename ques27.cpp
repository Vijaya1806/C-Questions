#include<iostream>
using namespace std;
int main()
{
    int num,i=1;
    cout<<"Enter a number:\n";
    cin>>num;
    while(i<=10)
    {
        cout<<num<<"x"<<i<<"="<<num*i<<"\n";
        i++;
    }
    return 0;
}