#include<iostream>
using namespace std;
class Sample
{
    private:
    int value;
    public:
    void set(int value)
    {
       this->value=value;   
    }
    void compare(Sample obj)
    {
        if(this->value>obj.value)
        cout<<"Calling object has greater value\n";
        else if(this->value<obj.value)
        cout<<"Passed object has greater value\n";
        else
        cout<<"Both objects have equal value\n";
    }
};
int main()
{
    Sample s1,s2;
    s1.set(20);
    s2.set(30);
    s1.compare(s2);
    return 0;
}