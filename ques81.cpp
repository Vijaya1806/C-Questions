#include<iostream>
using namespace std;
class Person
{
    protected:
    string name;
    int age;
    public:
    void getData()
    {
        cout<<"Enter name: ";
        cin>>name;
        cout<<"\nEnter age: ";
        cin>>age;
    }
    void showData()
    {
        cout<<"Name: "<<name<<"\n";
        cout<<"Age: "<<age<<"\n";
    }
};
//derived class
class Student:public Person{
    private:
    int roll;
    float mrk;
    public:
    void get()
    {
        cout<<"Enter roll no.: ";
        cin>>roll;
        cout<<"Enter marks: ";
        cin>>mrk;
    }
    void show()
    {
        showData();//access base class function
        cout<<"Roll No.: "<<roll<<"\n";
        cout<<"Marks: "<<mrk<<"\n";
    }
};
int main()
{
    Student s;
    s.getData();
    s.get();
    cout<<"\nStudent Details:\n";
    s.show();
    return 0;
}