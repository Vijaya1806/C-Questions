#include<iostream>
using namespace std;
class Sample
{
    private:
    int x;
    public:
    Sample(int a)
    {
        x=a;
    }
    Sample(Sample &obj)
    {
        x=obj.a;
    }
    void display()
    {
        cout<<"Value of x="<<x<<"\n";
    }
};
int main()
{
    Sample obj1(10);
    Sample obj2(obj1);
    cout<<"Object 1:";
    obj1.display();
    cout<<"Object 2:";
    obj2.display();
    return 0;
}