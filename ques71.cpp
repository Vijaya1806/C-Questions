#include<iostream>
using namespace std;
class Student
{
    private:
      static int count;
    public:
      Student()
      {
        count++;
      }
      void display()
      {
        cout<<"Number of objects= "<<count<<"\n";
      }
};
int Student::count=0;
int main()
{
    Student s1,s2,s3;
    s1.display();
    s2.display();
    s3.display();
    return 0;
}