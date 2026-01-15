#include<iostream>
using namespace std;
class Student
{
    private:
    int roll,marks;
    public:
    Student()
    {
        roll=0;
        marks=0;
    }
    Student(int r)
    {
        roll=r;
        marks=0;
    }
    Student(int r,int m)
    {
        roll=r;
        marks=m;
    }
    void display()
    {
        cout<<"Roll no:"<<roll<<"\n";
        cout<<"Marks:"<<marks<<"\n";
    }
};
int main()
{
    Student ob1;
    Student ob2(10);
    Student ob3(15,97);
    ob1.display();
    ob2.display();
    ob3.display();
    return 0;

}