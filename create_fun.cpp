#include<iostream>
using namespace std;
class Count_obj
{
public:
    static int cnt,total_obj,destroy_obj;
    Count_obj()
    {
        cnt++;
        total_obj++;
        cout<<"object created"<<endl;
    }
     ~Count_obj()
    {
        cnt--;
        destroy_obj++;
        cout<<"object destroy"<<endl;
    }
    void display()
    {
        cout<<"Object created"<<total_obj<<endl;
        cout<<"Alive"<<cnt<<endl;
        cout<<"Object destroy"<<destroy_obj<<endl;

    }
};
int Count_obj::cnt;
int Count_obj::total_obj;
int Count_obj::destroy_obj;
int main()
{
    Count_obj s1,s2,s3,s4;
    s4.display();
    {
        Count_obj s5,s6;
        s6.display();
    }
    s4.display();
    {
        Count_obj s7,s8;
        s8.display();
    }
    s4.display();
}
