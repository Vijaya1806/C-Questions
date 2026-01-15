#include<iostream>
using namespace std;
int main()
{
    int n,arr[50],i,max;
    cout<<"Enter number of elements: ";
    cin>>n;
    cout<<"Enter array elements:\n";
    for(i=0;i<n;i++)
    cin>>arr[i];
    max=arr[0];
    for(i=0;i<n;i++)
    {
    if(arr[i]>max)
    max=arr[i];
    }
    cout<<"Largest element: "<<max;
    return 0;
}