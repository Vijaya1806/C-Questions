#include<iostream>
using namespace std;
class Rectangle
{
    private:
      int l,b;
    public:
      void getdata()
      {
        cout<<"Enter length and breadth: ";
        cin>>l;
        cin>>b;
      }
      void display()
      {
        cout<<"\nPerimeter of rectangle: "<<2*(l+b);
        cout<<"\nArea of rectangle: "<<l*b;
      }
};
int main()
{
    Rectangle obj;
    obj.getdata();
    obj.display();
    return 0;
}