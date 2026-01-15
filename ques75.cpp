#include<iostream>
using namespace std;
class Stack
{
    private:
      int data[10];
      int top;
    public:
      Stack()
      {
        top=-1;
      }
      void push(int x)
      {
        if(top==9)
        {
            cout<<"Stack Overflow\n";
            return;
        }
        data[++top]=x;
      }
      void pop()
      {
        if(top==-1)
        {
            cout<<"Stack Underflow\n";
            return;
        }
        cout<<"Popped element:"<<data[top--]<<"\n";
      }
      void display()
      {
        if(top==-1)
        {
            cout<<"Stack is empty\n";
            return;
        }
        for(int i=top;i>=0;i--)
        cout<<data[i]<<" ";
        cout<<"\n";
      }
};
int main()
{
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.display();
    return 0;
}
