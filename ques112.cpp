#include<iostream>
using namespace std;
class Student
{
    protected:
    int roll;
    char name[20];
    public:
    void getStudent()
    {
        cout<<"Enter Roll no: ";
        cin>>roll;
        cout<<"Enter name: ";
        cin>>name;
    }
};
class Result : public Student
{
    int m1, m2, m3;
    public:
    void getMarks()
    {
        cout << "Enter 3 Marks: ";
        cin >> m1 >> m2 >> m3;
    }
    void displayResult() {
        int total = m1 + m2 + m3;
        float avg = total / 3.0;

        cout << "\nRoll No: " << roll;
        cout << "\nName: " << name;
        cout << "\nTotal Marks: " << total;
        cout << "\nAverage: " << avg;

        if(avg >= 40)
            cout << "\nResult: PASS";
        else
            cout << "\nResult: FAIL";
    }
};
int main()
{
    Result r;
    r.getStudent();
    r.getMarks();
    r.displayResult();
    return 0;
}