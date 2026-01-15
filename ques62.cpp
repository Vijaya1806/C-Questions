#include<iostream>
using namespace std;
class Student
{
    private:
    int roll,marks;
    public:
    void setData(int roll,int marks)
    {
        this->roll=roll;
        this->marks=marks;
    }
    void display()
    {
        cout<<"Roll number="<<roll<<"\n";
        cout<<"Marks:"<<marks<<"\n";
    }
};
int main()
{
    Student s1;
    s1.setData(12,91);
    s1.display();
    return 0;
}