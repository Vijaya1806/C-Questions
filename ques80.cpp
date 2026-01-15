#include<iostream>
using namespace std;
class Student
{
    private:
    int roll;
    float marks;
    public:
    void setData(int r,float m)
    {
        roll=r;
        marks=m;
    }
    void display()
    {
        cout<<"Roll No."<<roll<<"\n";
        cout<<"Marks: "<<marks<<"\n";
    }
};
int main()
{
    Student *s=new Student;
    s->setData(73,91.4);
    s->display();
    delete s;
    return 0;
}