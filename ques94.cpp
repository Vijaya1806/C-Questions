#include<iostream>
using namespace std;
class Student
{
    protected:
    int roll;
    public:
    void getRoll()
    {
        cout<<"Enterr roll no.:";
        cin>>roll;
    }
};
class Marks:public Student
{
    protected:
    int m1,m2,m3;
    public:
    void getMarks()
    {
        cout<<"Enter marks of 3 subjects: ";
        cin>>m1>>m2>>m3;
    }
};
class Result:public Marks
{
    public:
    void displayResult()
    {
        int total=m1+m2+m3;
        float avg=total/3.0;
        cout<<"\nRoll No.: "<<roll;
        cout<<"\nTotal Marks: "<<total;
        cout<<"\nAverage MARKS: "<<avg;
        if(avg>=40)
        cout<<"\n Result: PASS";
        else
        cout<<"\n Result: FAIL";
    }
};
int main()
{
    Result r;
    r.getRoll();
    r.getMarks();
    r.displayResult();
    return 0;
}