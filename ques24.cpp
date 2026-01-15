#include<iostream>
using namespace std;
int main()
{
    int m1,m2,m3,total;
    float p;
    cout<<"Enter marks of 3 subjects:\n";
    cin>>m1>>m2>>m3;
    total=m1+m2+m3;
    p=total/3;
    cout<<"Total marks: "<<total<<"\n";
    cout<<"Percentage: "<<p<<"%\n";
    if(p>=90)
    cout<<"Grade A";
    else if(p>=75)
    cout<<"Grade B";
    else if(p>=60)
    cout<<"Grade C";
    else if(p>=40)
    cout<<"Grade D";
    else
    cout<<"Fail";
    return 0;
}