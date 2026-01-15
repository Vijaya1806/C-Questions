#include<iostream>
using namespace std;
class Book
{
    int bookId;
    char title[30];
    char author[20];
    int copies;
    public:
    void addBook()
    {
        cout<<"Enter Book ID: ";
        cin>>bookId;
        cout<<"Enter Title: ";
        cin>>title;
        cout<<"Enter Author: ";
        cin>>author;
        cout<<"Enter Copies: ";
        cin>>copies;
    }
    void issueBook()
    {
        if(copies>0)
        {
            copies--;
            cout<<"Book issued successfully\n";
        }
        else{
            cout<<"No copies available\n";
        }
    }
    void returnBook()
    {
        copies++;
        cout<<"Book returned successfully\n";
    }
    void display()
    {
        cout<<"\n Book ID: "<<bookId;
        cout<<"\nTitle: "<<title;
        cout<<"\nAuthor: "<<author;
        cout<<"\nAvailable Copies: "<<copies<<"\n";
    }
};
int main()
{
    Book b;
    int choice;
    b.addBook();
    do{
        cout<<"\n1. Display book";
        cout<<"\n2.Issue book";
        cout<<"\n3.Return book";
        cout<<"\n4,Exit";
        cout<<"\nEnter choice: ";
        cin>>choice;
        switch(choice)
        {
            case 1: b.display();break;
            case 2: b.issueBook();break;
            case 3: b.returnBook();break;
            case 4: cout<<"Exiting...";break;
            default: cout<<"Invalid choice";
        }
    }
    while(choice!=4);
    return 0;
}