#include<iostream>
using namespace std;
class Math
{
    private:
      static int value;
    public:
      static void setValue(int x)
      {
        value=x;
      }
      static void display()
      {
        cout<<"Value= "<<value<<"\n";
      }
};
int Math::value=0;
int main()
{
    Math::setValue(50);
    Math::display();
    return 0;
}