#include<iostream>
using namespace std;
class math
{
    int s;
    public:
    void sum(int a, int b)
    {
        s=a+b;
        cout<<s<<endl;
    }
    void sum (int a, float b)
    {
        s=a+b;
        cout<<s<<endl;
    }
    void sum(float a, float b)
    {
        s=a+b;
        cout<<s<<endl;
    }
    void sum (int a, int b, int c)
    {
        s=a+b+c;
        cout<<s<<endl;
    }
    void sum (float a, float b, float c)
    {
        s=a+b+c;
        cout<<s<<c;
    }
};
int main ()
{
   math o1;
   o1.sum(10,55);
   o1.sum(10,5.5f);
   o1.sum(10.5f,52.5f);
   o1.sum(10,25,36);
   o1.sum(10.3f,52.3f,25.4f);
}
