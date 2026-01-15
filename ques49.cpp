#include<iostream>
using namespace std;
class Outer
{
    private:
      int x;
    public:
      void getdata()
      {
        cout<<"Enter value of x:";
        cin>>x;
      }
      class Inner
      {
        public:
          void show(int a)
          {
            cout<<"Value of x from outer class="<<a;
          }
      };
      void display()
      {
        Inner obj;
        obj.show(x);
      }
};
int main()
{
    Outer o1;
    o1.getdata();
    o1.display();
    return 0;
}