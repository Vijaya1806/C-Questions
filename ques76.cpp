#include<iostream>
using namespace std;
class Queue
{
    private:
    int *arr;
    int front,rear,size;
    public:
    Queue(int s)
    {
        size=s;
        arr=new int[size];
        front=-1;
        rear=-1;
    }
    void enqueue(int value)
    {
        if(rear==size-1)
        {
            cout<<"Queue overflow\n";
            return;
        }
        if(front==-1)
        front=0;
        arr[++rear]=value;
        cout<<value<<"inserted into queue\n";
    }
    void dequeue()
    {
        if(front==-1||front>rear)
        {
            cout<<"Queue Underflow\n";
            return;
        }
        cout<<"Deleted element: "<<arr[front++]<<"\n";
    }
    void display()
    {
        if(front==-1||front>rear)
        {
            cout<<"Queue is empty\n";
            return;
        }
        cout<<"Queue elements:";
        for(int i=front;i<=rear;i++)
        cout<<arr[i]<<" ";
        cout<<"\n";
    }
    ~Queue()
    {
        delete[] arr;
    }
};
int main()
{
    Queue q(5);
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();
    q.dequeue();
    q.display();
    return 0;
}