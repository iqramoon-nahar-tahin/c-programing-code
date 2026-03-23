#include<iostream>
using namespace std;
class Person
{
public:
    void pshow()
    {
        cout<<"i am a person"<<endl;
    }
};
class student:virtual public Person
{
public:
    void sshow()
    {
        cout<<"i am a student"<<endl;
    }
};
class teacher:virtual public Person
{
public:
    void tshow()
    {
        cout<<"i am a teacher"<<endl;
    }
};
class assistant_teacher: public student,public teacher
{
public:
    void kshow()
    {
        cout<<"i am a Assistant Teacher"<<endl;
    }
};
int main()
{
    assistant_teacher b;
    b.kshow();

    b.tshow();
    b.sshow();
    b.pshow();
}

