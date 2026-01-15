#include<iostream>
using namespace std;
class Test
{
    private:
    int id;
    public:
    Test(int i)
    {
        id=i;
        cout<<"Constructor called for object "<<id<<"\n";
    }
    //Destructor
    ~Test()
    {
        cout<<"Destructor called for object "<<id<<"\n";
    }
};
int main()
{
    cout<<"Start of main()\n";
    Test t1(1);
    Test t2(2);
    cout<<"End of main()\n";
    return 0;
}