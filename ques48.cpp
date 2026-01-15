#include<iostream>
using namespace std;
class Area
{
    private:
      int l,b;
    public:
      void getdata()
      {
         cout<<"\nEnter length and breadth:";
         cin>>l>>b;
      }
      void calculateArea()
      {
        cout<<"\nArea of rectangle="<<l*b;
      }
};
int main()
{
    Area obj;
    obj.getdata();
    obj.calculateArea();
    return 0;
}