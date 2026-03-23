#include<iostream>
using namespace std;
class Complex
{
    int real, img;
    static int cnt;
public:
    Complex() //default constructor
    {
        cnt++;
        cout<<"Object created"<<cnt<<endl;
        real=0;
        img=0;
    }
    Complex(int a, int b)
    {
        cnt++;
        cout<<"Object created"<<cnt<<endl;
        real=a;
        img=b;
    }
    Complex(Complex &c2)
    {
        cnt++;
        cout<<"Object created"<<cnt<<endl;
        real=c2.real;
        img=c2.img;
    }
    void display()
    {
        cout<<real<<"  "<<img<<endl;
    }
    ~Complex ()
    {
        cout<<"Object destructor"<<cnt<<endl;
        cnt++;
    }
};
int Complex::cnt;
int main()
{
    Complex c1,c2(10,20);
    Complex c3=c2;
    c1.display();
    c2.display();
    c3.display();
    {
        Complex c4,c5;
    }
    Complex c6,c7;
}
