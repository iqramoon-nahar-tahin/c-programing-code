#include<iostream>
using namespace std;
class Count_obj
{
public:
    static int cnt, obj_created, obj_destroy;
    Count_obj()
    {
        cnt++;
        obj_created++;
        cout<<"Object created"<<endl;
    }
    ~Count_obj()
    {
        cnt--;
        obj_created++;
        cout<<"Object created"<<endl;
    }
    void display()
    {
        cout<<"object created"<<obj_created<<endl;
        cout<<"Alive"<<cnt<<endl;
        cout<<"object destroy"<<obj_destroy<<endl;
    }

};
int Count_obj::obj_created;
int Count_obj::obj_destroy;
int Count_obj::cnt;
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

