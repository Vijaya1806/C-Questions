// skip odd numbers and stop at a limit
#include<iostream>
using namespace std;
int main()
{
    int i=1;
    while(i<=10)
    {
        if(i==9)
        break;
        if(i%2!=0)
        {
            i++;
            continue;
        }
        cout<<i<<" ";
        i++;
    }
    return 0;
}