#include<iostream>
using namespace std;
int main()
{
    char str1[30],str2[50];
    int i;
    cout<<"Enter a string :";
    cin.getline(str1,50);
    for(i=0;str1[i]!=NULL;i++)
    {
        str2[i]=str1[i];
    }
    str2[i]='\0';
    cout<<"Copy string: "<<str2;
    return 0;
}