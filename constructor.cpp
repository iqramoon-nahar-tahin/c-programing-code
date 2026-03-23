#include<iostream>
using namespace std;
class Complex
{
    int real, img;
public:
    Complex () //default constructor
    {
        real=0;
        img=0;
    }
    Complex (int a, int b)
    {
        real=a;
        img=b;
    }
    Complex(Complex &c2)
    {
        real=c2.real;
        img=c2.img;
    }
    void display()
    {
        cout<<real<<"  "<<img<<endl;
    }
};
int main()
{
    Complex c1,c2(10,20);
    Complex c3=c2;
    c1.display();
    c2.display();
    c3.display();
}
