 #include<iostream>
using namespace std;
class classB;
class classA
{
    private:
    int x;
    public:
    void setData(int v)
    {
        x=v;
    }
    friend class classB;
};
class classB
{
    private:
    int y;
    public:
    void setData(int v)
    {
        y=v;
    }   
    void showA(classA obj)
    {
        cout<<"Value of A="<<obj.x<<"\n";
    }
};
int main()
{
    classA obj1;
    classB obj2;
    obj1.setData(10);
    obj2.setData(20);
    obj2.showA(obj1);
    cout<<"Friendship is not mutual \n";
    return 0;
}