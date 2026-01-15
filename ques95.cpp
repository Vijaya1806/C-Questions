#include<iostream>
using namespace std;
class Employee
{
    protected:
    int id;
    char name[20];
    public:
    void getEmployee()
    {
        cout<<"Enter Employee ID: ";
        cin>>id;
        cout<<"Enter Employee name:";
        cin>>name;
    }
};
class Salary:public Employee
{
    protected:
    float basic;
    public:
    void getSalary()
    {
        cout<<"Enter Basic Salary: ";
        cin>>basic;
    }
};
class Payroll:public Salary{
    public:
    void cal()
    {
        float hra=0.20*basic;
        float da=0.10*basic;
        float gross=basic+hra+da;
        cout<<"\nEmployee ID: "<<id;
        cout<<"\nEmployee Name: "<<name;
        cout<<"\nBasic salary: "<<basic;
        cout<<"\nHRA: "<<hra;
         cout<<"\nDA: "<<da;
          cout<<"\nGross salary: "<<gross;
    }
};
int main()
{
    Payroll ob;
    ob.getEmployee();
    ob.getSalary();
    ob.cal();
    return 0;
}