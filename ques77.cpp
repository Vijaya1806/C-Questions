#include<iostream>
using namespace std;
class Node
{
    public:
       int data;
       Node *next;
};
class Linkedlist
{
    private:
        Node *head;
    public:
        Linkedlist()
        {
            head=NULL;
        }
        void insertAtBeginning(int value)
        {
            Node *newNode=new Node();
            newNode->data=value;
            newNode->next=head;
            head=newNode;
        }
        void deletefromBeginning()
        {
            if(head==NULL)
            {
                cout<<"List is empty\n";
                return;
            }
            Node *temp=head;
            head=head->next;
            delete temp;
        }
        void display()
        {
            Node *temp=head;
            if(temp==NULL)
            {
                cout<<"List is empty\n";
                return;
            }
            while(temp!=NULL)
            {
                 cout<<temp->data<<"->";
                 temp=temp->next;
            }
            cout<<"NULL\n";
        }
};
int main()
{
    Linkedlist ob;
    ob.insertAtBeginning(10);
    ob.insertAtBeginning(20);
    ob.insertAtBeginning(30);
    ob.display();
    ob.deletefromBeginning();
    ob.display();
    return 0;
}