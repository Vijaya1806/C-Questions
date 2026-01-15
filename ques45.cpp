#include<iostream>
using namespace std;
class Arithmetic
{ 
    private:
      int a,b;
    public:
      void getdata()
      {
        cout<<"Enter 2 numbers: ";
        cin>>a>>b;
      }
      void add()
      {
        cout<<"\nAddition="<<a+b;
      }
      void subtract()
      {
        cout<<"\nSubtraction="<<a-b;
      }
      void multiply()
      {
        cout<<"\nMultiplication="<<a*b;
      }
      void divide()
      {
        if(b!=0)
        cout<<"\nDivision="<<a/b;
        else
        cout<<"\nDivision not possible:";
      }
};
int main()
{
    Arithmetic obj;
    obj.getdata();
    obj.add();
    obj.subtract();
    obj.multiply();
    obj.divide();
    return 0;
}
