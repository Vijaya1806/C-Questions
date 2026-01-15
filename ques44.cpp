#include<iostream>
using namespace std;
class Employee
{
    private:
      int id;
      char name[20];
      float salary;
    public:
      void getdata()
      {
        cout<<"Enter Employee ID: ";
        cin>>id;
        cout<<"Enter Employee Name: ";
        cin.ignore();
        cin.getline(name,20);
        cout<<"Enter salary: ";
        cin>>salary;
      }
      void showdata()
      {
        cout<<"\nEmployee Details";
        cout<<"\nID: "<<id;
        cout<<"\nName: "<<name;
        cout<<"\nSalary: "<<salary;
      }
};
int main()
{
    Employee ob;
    ob.getdata();
    ob.showdata();
    return 0;
}