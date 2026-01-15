#include<iostream>
using namespace std;
class Employee
{
    private:
      int id;
      float salary;
      char name[30];
    public:
      void getdata()
      {
        cout<<"Enter employee id: ";
        cin>>id;
        cout<<"Enter salary: ";
        cin>>salary;
        cout<<"Enter name: ";
        cin.ignore();
        cin.getline(name,30);
      }
      void showdata()
      {
        cout<<"\nEmployee ID: "<<id;
        cout<<"\nSalary: "<<salary;
        cout<<"\nName: "<<name;
      }
};
int main()
{
    Employee ob;
    ob.getdata();
    ob.showdata();
    return 0;
}