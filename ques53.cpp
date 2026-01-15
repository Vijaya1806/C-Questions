#include<iostream>
using namespace std;
class Sample
{
    private:
    int x,y;
    public:
    Sample()
    {
        x=0;
        y=0;
    }
    Sample(int a)
    {
        x=a;
        y=0;
    }
    Sample(int a,int b)
    {
        x=a;
        y=b;
    }
    void display()
    {
        cout<<"x= "<<x<<",y="<<y<<"\n";

    }
};
int main()
{
    Sample ob1;
    Sample ob2(10);
    Sample ob3(10,20);
    ob1.display();
    ob2.display();
    ob3.display();
    return 0;
}