#include<iostream>
using namespace std;
int main()
{
  int num;
  cout<<"Enter the number:";
  cin>>num;
  cout<<"Initial value :"<<num <<"\n";
  cout<<"Pre-Increment :"<< ++num <<"\n";
  cout<<"Post-Increment :"<< num++ <<"\n";
  cout<<"Pre-Decrement :"<<--num<<"\n";
  cout<<"Post-Decrement :"<<num--<<"\n";
  return 0;

}