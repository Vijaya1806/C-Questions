#include<iostream>
using namespace std;
class Shape
{
    public:
    virtual void area()=0;
};
class Rectangle:public Shape{
    int l,b;
    public:
    Rectangle(int x,int y):l(x),b(y){}
    void area()
    {
        cout<<"Area of Rectangle:"<<l*b<<"\n";
    }
};
class Circle:public Shape{
    int r;
    public:
    Circle(int x):r(x){}
    void area()
    {
        cout<<"Area of circle: "<<3.14*r*r<<"\n";   
    }
};
int main()
{
    Shape* s;
    Rectangle r(5,4);
    Circle c(7);
    s=&r;
    s->area();
    s=&c;
    s->area();
    return 0;
}