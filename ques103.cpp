#include<iostream>
using namespace std;
class Message
{
    public:
    virtual void show()
    {
        cout<<"Message from Base class\n";
    }
};
class Welcome:public Message
{
    public:
    void show()
    {
        cout<<"Message from Derived class\n";
    }
};
int main()
{
    Message* ob1;
    Welcome ob2;
    ob1=&ob2;
    ob1->show();
    return 0;
}