#include<iostream>
using namespace std;
class Student
{
    public:
    int roll;
    char name[30];
    void input()
    {
        cout<<"Enter roll no.: ";
        cin>>roll;
        cout<<"\nEnter name: ";
        cin.ignore();
        cin.getline(name,30);
    }
    void display()
    {
        cout<<"\nRoll number: "<<roll;
        cout<<"\nName: "<<name;
    }
};
int main()
{
    Student obj;
    obj.input();
    obj.display();
    return 0;
}