#include<iostream>
using namespace std;
class Appliance
{
    public:
    virtual void power()=0;
};
class Fan:public Appliance
{
    public:
    void power()
    {
        cout<<"Fan is running\n";
    }
};
class Light:public Appliance
{
    public:
    void power()
    {
        cout<<"Light is ON\n";
    }
};
int main()
{
    Appliance* a;
    Fan f;
    Light l;
    a=&f;
    a->power();
    a=&l;
    a->power();
    return 0;
}