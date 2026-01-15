#include<iostream>
using namespace std;
class Shape
{
    public:
    virtual void area()
    {
        cout<<"Unknown shape\n";
    }
};
class Square:public Shape
{
    int side;
    public:
    Square(int s):side(s){}
    void area()
    {
        cout<<"Square area: "<<side*side<<"\n";
    }
};
class Circle:public Shape
{
    int r;
    public:
    Circle(int radius):r(radius){}
    void area()
    {
        cout<<"Circle area:"<<3.14*r*r<<"\n";
    }
};
int main()
{
    Shape *s1=new Square(5);
    Shape *s2=new Circle(7);
    s1->area();
    s2->area();
    delete s1;
    delete s2;
}