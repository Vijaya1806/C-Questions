#include<iostream>
using namespace std;
int main()
{
    float length,breadth,radius,base,height;
    cout<<"Enter the length and breadth of reactangle:\n";
    cin>>length;
    cin>>breadth;
    cout<<"Area of rectangle="<<length*breadth<<"\n";
    cout<<"Enter the radius of circle:\n";
    cin>>radius;
    cout<<"Area of circle="<<3.14*radius*radius<<"\n";
    cout<<"Enter the base and height of triangle:\n";
    cin>>base;
    cin>>height;
    cout<<"Area of triangle="<<0.5*base*height<<"\n";
    return 0;
}