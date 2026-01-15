#include<iostream>
using namespace std;
class Student 
{
    public:
    int roll;
    Student()
    {
        cout<<"Student constructor called\n";
    }
};
class Test:virtual public Student{};
class Sports:virtual public Student{};
class Result:public Test,public Sports{
    public:
    void setRoll()
    {
        roll=30;
    }
    void display()
    {
        cout<<"Roll no.:"<<roll<<"\n";
    }
};
int main()
{
    Result obj;
    obj.setRoll();
    obj.display();
    return 0;
}
