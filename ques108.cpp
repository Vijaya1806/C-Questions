#include<iostream>
using namespace std;
class Shape
{
    public:
    virtual void area()=0;
};
class Square:public Shape
{
    int s;
    public:
    Square(int x)
    {
        s=x;
    }
    void area()
    {
        cout<<"Square area: "<<s*s<<"\n";
    }
};
class Circle:public Shape
{
    int r;
    public:
    Circle(int x)
    {
        r=x;
    }
    void area()
    {
        cout<<"Circle area: "<<3.14*r*r<<"\n";
    }
};
int main()
{
    Shape* shapes[2];
    shapes[0]=new Square(4);
    shapes[1]=new Circle(3);
    for(int i=0;i<2;i++)
    shapes[i]->area();
    return 0;
}
