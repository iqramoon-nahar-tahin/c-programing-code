#include<iostream>
using namespace std;
class student
{
public:
    string name;
    int id;
    double cgpa;
    student(string x, int  y, double z) //parameter constructor
    {
        cout<<"parameter constuctor: "<<endl;
        name=x;
        id=y;
        cgpa=z;
    }
    void display()
    {
        cout<<"Name: "<<name<<endl<<"ID: "<<id<<endl<<"CGPA:"<<cgpa<<endl;
    }
    student()
    {
        cout<<"default constructor: "<<endl;
        name="tahin";
        id=1012;
        cgpa=4.00;
    }
    student(student &ab)
    {
        cout<<"copy constructor:"<<endl;
        name=ab.name;
        id=ab.id;
        cgpa=ab.cgpa;
    }
};
int main()
{
    student obj("tahin",1024,4.00);
    obj.display();
    student obj1;
    obj1.display();
    student obj2(obj1);
    obj2.display();
    return 0;
}
