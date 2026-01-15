#include<iostream>
using namespace std;
class Largest
{
    private:
      int a,b;
    public:
      void getdata()
      {
        cout<<"Enter 2 numbers:";
        cin>>a>>b;
      }
      void findlargest()
      {
        if(a>b)
         cout<<"\nLargest Number is:"<<a;
        else if(b>a)
         cout<<"\nLargest Number is:"<<b;
        else 
         cout<<"\nBoth numbers are equal";
      }
};
int main()
{
    Largest obj;
    obj.getdata();
    obj.findlargest();
    return 0;
}