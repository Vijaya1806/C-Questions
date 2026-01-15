#include<iostream>
using namespace std;
int main()
{
    int n,arr[50],i,max,smax;
    cout<<"Enter number of elements:";
    cin>>n;
    cout<<"Enter array elements:\n";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    max=arr[0];
    smax=arr[0];
    for(i=1;i<n;i++)
    {
            if(arr[i]>max)
            {
            smax=max;
            max=arr[i];
            }
        else if(arr[i]>smax && arr[i]!=max)
        {
            smax=arr[i];
        }
    }
    cout<<"Second largest element:\n"<<smax;
    return 0;

}