#include<iostream>
using namespace std;
class Employee
{
    protected:
    int empId;
    char name[20];
    float basic;
    public:
    void getEmployee()
    {
        cout<<"Enter Employee ID: ";
        cin>>empId;
        cout<<"Enter Name: ";
        cin>>name;
        cout<<"Enter Basic salary: ";
        cin>>basic;
    }
    virtual void calSal()
    {
        cout<<"Basic Salary: "<<basic<<"\n";
    }
};
class Payroll:public Employee{
    public:
    void calSal()
    {
        float hra=basic*0.20;
        float da=basic*0.10;
        float gross=basic+hra+da;
        cout<<"\nEmployee Id: "<<empId;
        cout<<"\nName: "<<name;
        cout<<"\nBasic salary: "<<basic;
        cout<<"\nHRA: "<<hra;
        cout<<"\nDA: "<<da;
        cout<<"\nGross Salary: "<<gross<<"\n";
    }
};
int main()
{
    Employee* e;
    Payroll p;
    e=&p;
    e=&p;
    e->getEmployee();
    e->calSal();
    return 0;
}