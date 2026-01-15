#include<iostream>
using namespace std;
int main()
{
    int arr[50],n;
    cout<<"Enter number of elements:";
    cin>>n;
    cout<<"Enter array elements:\n";
    for(int i=0;i<n;i++)
    cin>>arr[i];
    cout<<"The Array elements are\n";
    for(int i=0;i<n;i++)
    cout<<arr[i]<<"  ";
    return 0;
}