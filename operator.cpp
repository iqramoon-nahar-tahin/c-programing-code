#include<iostream>
using namespace std;
class Complex{
private:
    int real,imag;
public:
    void setdata(int a, int b)
    {
        real=a;
        imag=b;
    }
    Complex operator+(Complex);
    void display()
    {
        cout<<real<<"+"<<imag<<"i"<<endl;
    }
};
Complex Complex::operator+(Complex c)
{
    Complex temp;
    temp.real=real+c.real;
     temp.imag=imag+c.imag;
     return temp;

}
int main()
{
    Complex c1,c2,c3;
    c1.setdata(4,6);
    c2.setdata(5,8);
    c3=c1+c2;
    c3.display();

}
