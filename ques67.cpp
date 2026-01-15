#include<iostream>
using namespace std;
class Complex
{
    private:
    int real,img;
    public:
    void setData(int r,int i)
    {
        real=r;
        img=i;
    }
    void display()
    {
        cout<<real<<"+"<<img<<"i"<<"\n";
    }
    friend Complex addComplex(Complex,Complex);
};
Complex addComplex(Complex c1,Complex c2)
{
    Complex temp;
    temp.real=c1.real+c2.real;
    temp.img=c1.img+c2.img;
    return temp;
}
int main()
{
    Complex c1,c2,c3;
    c1.setData(4,5);
    c2.setData(5,6);
    c3=addComplex(c1,c2);
    cout<<"Sum of Complex Numbers=";
    c3.display();
    return 0;
}