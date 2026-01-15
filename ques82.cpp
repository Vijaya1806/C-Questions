#include<iostream>
using namespace std;
class Person
{
    protected:
    string name;
    public:
    void getName()
    {
        cout<<"Enter name: ";
        cin>>name;
    }
    void showName()
    {
        cout<<"Name: "<<name<<"\n";
    }
};
class Student:public Person
{
    protected:
    int roll;
    public:
    void getRoll()
    {
        cout<<"Enter roll no.: ";
        cin>>roll;
    }
    void showRoll()
    {
        cout<<"Roll no.: "<<roll<<"\n";
    }
};
class Result:public Student
{
    private:
    float mrk;
    public:
    void getMarks()
    {
        cout<<"Enter marks: ";
        cin>>mrk;
    }
    void showResult()
    {
        showName();
        showRoll();
        cout<<"Marks: "<<mrk<<"\n";
    }
};
int main()
{
    Result obj;
    obj.getName();
    obj.getRoll();
    obj.getMarks();
    cout<<"\nStudent Details: \n";
    obj.showResult();
    return 0;
}