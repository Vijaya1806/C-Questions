#include<iostream>
using namespace std;
class Compare
{
    private:
      int num;
    public:
      void getdata()
      {
         cout<<"Enter number:";
         cin>>num;
      }
      void compare(Compare obj)
      {
        if(num>obj.num)
          cout<<"\nFirst object has greater value";
        else if(num<obj.num)
          cout<<"\nSecond object has greater value";
        else 
          cout<<"\nBoth objects have equal value";
      }
}; 
int main()
{
    Compare obj1,obj2;
    cout<<"For first object:\n";
    obj1.getdata();
    cout<<"For second object:\n";
    obj2.getdata();
    obj1.compare(obj2);
    return 0; 
}
   
