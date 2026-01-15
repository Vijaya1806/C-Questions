#include<iostream>
using namespace std;
class Student
{
    protected:
    int roll;
    public:
    void getRoll()
    {
        cout<<"Enter roll no:";
        cin>>roll;
    }
};
class Test
{
    protected:
    float mrk;
    public:
    void getMarks()
    {
        cout<<"Enter marks: ";
        cin>>mrk;
    }
};
class Result:public Student,public Test{
    public:
    void display()
    {
        cout<<"\nRoll no.: "<<roll;
        cout<<"\nMarks: "<<mrk;
    }
};
int main()
{
    Result r;
    r.getRoll();
    r.getMarks();
    r.display();
    return 0;
}













