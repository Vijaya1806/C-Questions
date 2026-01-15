#include<iostream>
using namespace std;
class Number
{
    private:
    int *ptr;
    public:
    Number()
    {
        ptr=new int;
        *ptr=50;
        cout<<"Memory allocated in constructor\n";
    }
    void display()
    {
        cout<<"Value="<<*ptr<<"\n";
    }
    ~Number()
    {
        delete ptr;
        cout<<"Memory deallocated in destructor\n";
    }
};
int main()
{
    Number ob;
    ob.display();
    return 0;
}