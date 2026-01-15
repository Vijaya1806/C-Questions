#include<iostream>
using namespace std;
class Count
{
    private:
     static int c;
    public:
     Count()
     {
        c++;
     } 
     static void showCount()
     {
        cout<<"Number of objects created="<<c;
     }
};
int Count::c=0;
int main()
{
    Count c1,c2,c3;
    Count::showCount();
    return 0;
}