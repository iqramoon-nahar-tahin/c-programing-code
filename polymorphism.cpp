#include<iostream>
using namespace std;
class complex
{
    int real, img;
public:
    complex(int r, int i)
    {
        real=r;
        img=i;
    }
    complex ()
    {
        real=0;
        img=0;
    }
    complex operator +(const complex &obj)
    {
        complex T;
        T.real=real+obj.real;
        T.img=img+obj.img;
        return T;
    }
    void display()
    {
        cout<<real<<"+"<<img<<"i"<<endl;
    }
};
int main()
{
    complex c1(2,3),c2(5,7);
    complex c3=c1+c2;
    c3.display();
    return 0;
}
