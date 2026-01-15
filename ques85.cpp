#include<iostream>
using namespace std;
class Person
{
    protected:
    char name[20];
    public:
    void getName()
    {
        cout<<"Enter name: ";
        cin>>name;
    } 
};
class Employee:public Person{
    protected:
    int id;
    public:
    void getId(){
        cout<<"Enter employee id: ";
        cin>>id;
    }
};
class Salary
{
    protected:
    float sal;
    public:
    void getSal()
    {
        cout<<"Enter salary: ";
        cin>>sal;
    }
};
class Company:public Employee,public Salary{
    public:
    void display()
    {
        cout<<"\nName: "<<name;
        cout<<"\nEmployee ID: "<<id;
        cout<<"\nSalary: "<<sal;
    }
};
int main()
{
    Company ob;
    ob.getName();
    ob.getId();
    ob.getSal();
    ob.display();
    return 0;
}