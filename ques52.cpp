#include<iostream>
using namespace std;
class Sample
{
    private:
    int x,y;
    public:
    Sample(int a,int b)
    {
        x=a;
        y=b;
    }
    void display()
    {
        cout<<"\nValue of x="<<x;
        cout<<"\nValue of y="<<y;
    }
};
int main()
{
    Sample ob(10,20);
    ob.display();
    return 0; 
}
