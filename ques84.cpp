#include<iostream>
using namespace std;
class Student
{
    protected:
    int roll;
    public:
    void getRoll()
    {
        cout<<"Enter roll no.: ";
        cin>>roll;
    }
};
class Exam:public Student{
    public:
    void showExam()
    {
        cout<<"Roll no.(Exam):"<<roll<<"\n";
    }
};
class Sports:public Student{
    public:
    void showSports()
    {
        cout<<"Roll no.(Sports):"<<roll<<"\n";
    }
};
int main()
{
    Exam ob1;
    Sports ob2;
    cout<<"For exam student\n";
    ob1.getRoll();
    ob1.showExam();
    cout<<"For sports student\n";
    ob2.getRoll();
    ob2.showSports();
    return 0;
}