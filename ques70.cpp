#include<iostream>
using namespace std;
class Number
{
    private:
      int x,y;
    public:
      Number(int a,int b)
      {
        x=a;
        y=b;
      }
      void display()
      {
        cout<<"x= "<<x<<"y= "<<y<<"\n";
      }
      friend void swapValues(Number &);
};
void swapValues(Number &n)
{
    int temp;
    temp=n.x;
    n.x=n.y;
    n.y=temp;
}
int main()
{
  Number obj(5,10);
  cout<<"Before swapping:";
  obj.display();
  swapValues(obj);
  cout<<"After swapping: ";
  obj.display();
  return 0;
}