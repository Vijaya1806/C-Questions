#include<iostream>
using namespace std;
class Rectangle
{
    private:
      int length,breadth;
    public:
      Rectangle(int l,int b)
      {
        length=l;
        breadth=b;
      }
      int area() const
      {
        return length*breadth;
    }
    int perimeter() const
    {
        return 2*(length+breadth);
    }
};
int main()
{
    const Rectangle r(5,3);
    cout<<"Area= "<<r.area()<<"\n";
    cout<<"Perimeter= "<<r.perimeter()<<"\n";
    return 0;
}