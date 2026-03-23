#include<iostream>
using namespace std;
class person
{
public:
    void pshow()
    {
        cout<<"i am a person"<<endl;
    }
};
class student:virtual public person
{
public:
    void sshow()
    {
        cout<<"i am a student"<<endl;
    }
};
class teacher:virtual public person
{
public:
    void tshow()
    {
        cout<<"i am a teacher"<<endl;
    }
};
class teacher_assistant:public student,public teacher
{
public:
    void kshow()
    {
        cout<<"i am a teacher assistant"<<endl;
    }
};
int main()
{
    teacher_assistant b;
    b.kshow();
    b.tshow();
    b.sshow();
    b.pshow();

}



