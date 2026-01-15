#include<iostream>
using namespace std;
class Polynomial
{
    private:
      int *coeff,degree;
    public:
      Polynomial(int d)
      {
        degree=d;
        coeff=new int[degree+1];
      }
      void read()
      {
        cout<<"Enter coefficients from highest degree to constant degree:\n";
        for(int i=degree;i>=0;i--)
        {
            cout<<"Coefficient of x^"<<i<<":";
            cin>>coeff[i];
        }
      }
      void display()
      {
        for(int i=degree;i>=0;i--)
        {
            if(coeff[i]!=0)
            {
                cout<<coeff[i]<<"x^"<<i;
                if(i!=0)
                cout<<"+";     
            }
        }
        cout<<"\n";
      }
      int evaluate(int x)
      {
        int result=0;
        int power=1;
        for(int i=0;i<=degree;i++)
        {
            result+=coeff[i]*power;
            power*=x;
        }
        return result;
      }
      ~Polynomial()
      {
        delete[] coeff;
      }
};
int main()
{
    int deg,x;
    cout<<"Enter degree of polynomial: ";
    cin>>deg;
    Polynomial p(deg);
    p.read();
    cout<<"\nPolynomial:";
    p.display();
    cout<<"\nEnter value of x:";
    cin>>x;
    cout<<"Polynomial value="<<p.evaluate(x)<<"\n";
    return 0;

}