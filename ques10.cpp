#include<iostream>
using namespace std;
int main()
{
  int a,sum;
  float b;
  cout<<"Enter a integer value:\n";
  cin>>a;
  cout<<"enter a float value:\n";
  cin>>b;
  sum=a+(int)b;
  cout<<"Sum of 2 numbers using type casting="<<sum<<"\n";
  return 0;
}