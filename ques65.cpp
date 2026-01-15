#include<iostream>
using namespace std;
class Manager;
class Employee
{
    private:
    int id;
    float salary;
    public:
    void setData(int i,float s)
    {
        id=i;
        salary=s;
    }
    friend class Manager;
};
class Manager
{
    public:
    void display(Employee e)
    {
        cout<<"Employee ID:"<<e.id<<"\n";
        cout<<"Salary:"<<e.salary<<"\n";
    }
};
int main()
{
    Employee e1;
    Manager m1;
    e1.setData(10101,70000.00);
    m1.display(e1);
    return 0;
}