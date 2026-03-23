#include<iostream>
using namespace std;
class Count_object
{
public:
    static int cnt, total_object, destroy_object;
    Count_object ()
    {
        cnt++;
        total_object++;
        cout<<"created object"<<endl;
    }
    ~Count_object()
    {
        destroy_object++;
        cout<<"destroy object"<<endl;
        cnt--;
    }
    void display()
    {
        cout<<"created object"<<total_object<<endl;
        cout<<"Alive"<<cnt<<endl;
        cout<<"destroy object"<<destroy_object<<endl;
    }
};
int Count_object::cnt;
int Count_object::total_object;
int Count_object::destroy_object;
int main()
{
    Count_object s1,s2,s3,s4;
    s4.display();
    {
        Count_object s5,s6;
        s6.display();
    }
    s4.display();
    {
        Count_object s7,s8;
        s8.display();
    }
    s4.display();
}

