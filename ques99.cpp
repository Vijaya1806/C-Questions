#include<iostream>
using namespace std;
class Vehicle
{
    public:
    virtual void sound()
    {
        cout<<"Generic vehicle sound\n";
    }
};
class Car:public Vehicle
{
    public:
    void sound()
    {
        cout<<"Car honks: Beep Beep!\n";
    }
};
class Bike:public Vehicle
{
    public:
    void sound()
    {
        cout<<"Bike revs: Vroom Vroom!\n";
    }
};
int main()
{
    Vehicle* v1=new Car();
    Vehicle* v2=new Bike();
    v1->sound();
    v2->sound();
    delete v1;
    delete v2;
    return 0;
}