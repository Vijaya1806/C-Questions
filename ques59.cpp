#include<iostream>
using namespace std;
class Sample
{
    private:
    const int x;
    public:
    Sample(int a):x(a)
    {
        cout<<"Constructor called\n";
    }
    void display()
    {
        cout<<"Value of x:"<<x<<"\n";
    }
};
int main()
{
    Sample obj(10);
    obj.display();
    return 0;
}