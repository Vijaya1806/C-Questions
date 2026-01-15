#include<iostream>
using namespace std;
class Employee
{
    private:
    static int companyCode;
    public:
    void display()
    {
        cout<<"Company Code="<<companyCode<<"\n";
    }
};
int Employee::companyCode=101;
int main()
{
    Employee e1,e2;
    e1.display();
    e2.display();
    return 0;
}