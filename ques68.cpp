#include<iostream>
using namespace std;
class classB;
class classA
{
    int valueA;
    public:
    void setValue(int v)
    {
        valueA=v;
    }
    friend void compareValues(classA,classB);
};
class classB
{
    private:
    int valueB;
    public:
    void setValue(int v)
    {
        valueB=v;
    }
    friend void compareValues(classA,classB);
};
void compareValues(classA objA,classB objB)
{
    if(objA.valueA >objB.valueB)
    cout<<"ClassA object has greater value\n";
    else if(objA.valueA<objB.valueB)
    cout<<"ClassB object has greater value\n";
    else 
    cout<<"Both objects have equal value\n";
}
int main()
{
    classA a;
    classB b;
    a.setValue(40);
    b.setValue(40);
    compareValues(a,b);
    return 0;
}