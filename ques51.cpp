#include<iostream>
using namespace std;
class Sample
{
    private:
     int x;
    public:
     //Default constructor
     Sample()
     {
        x=10;
        cout<<"Default constructor \n";
     }
     void display()
     {
        cout<<"Value of x="<<x;
     }
};
int main()
{
    Sample obj;
    obj.display();
    return 0;
}