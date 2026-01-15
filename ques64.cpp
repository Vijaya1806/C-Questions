#include<iostream>
using namespace std;
class Distance2;
class Distance1
{
    private:
    int meters;
    public:
    void setDistance(int m)
    {
        meters=m;
    }
    friend void addDistance(Distance1,Distance2);
};
class Distance2
{
    private:
    int meters;
    public:
    void setDistance(int m)
    {
        meters=m;
    }
    friend void addDistance(Distance1,Distance2);
};
void addDistance(Distance1 d1,Distance2 d2)
{
    int total=d1.meters+d2.meters;
    cout<<"Total Distance="<<total<<"meters\n";
}
int main()
{
    Distance1 d1;
    Distance2 d2;
    d1.setDistance(100);
    d2.setDistance(65);
    addDistance(d1,d2);
    return 0;
}
