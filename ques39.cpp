#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int *p;
    p=&a;
    cout<<"Value of a="<<a<<"\n";
    cout<<"Address of a="<<&a<<"\n";
    cout<<"Value stored in pointer p(address of a): "<<p<<"\n";
    cout<<"Value at address stored in p(*p): "<<*p<<"\n";
    *p=25;
    cout<<"Updated value of a:"<<a<<"\n";
    return 0;
}