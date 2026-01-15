#include<iostream>
using namespace std;
struct Student
{
    int roll;
    char name[30];
    float marks;
};
int main()
{
    Student s;
    cout<<"Enter roll number:";
    cin>>s.roll;
    cout<<"Enter name:";
    cin.ignore();
    cin.getline(s.name,30);
    cout<<"Enter marks:";
    cin>>s.marks;
    cout<<"\n Student Details\n";
    cout<<"Roll no: "<<s.roll<<"\n";
    cout<<"Name: "<<s.name<<"\n";
    cout<<"Marks: "<<s.marks<<"\n";
    return 0;
}

