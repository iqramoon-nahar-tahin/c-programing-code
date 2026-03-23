#include<iostream>
using namespace std;
class student
{
public:
    string name;
    int id;
    double cgpa;
    student(string x, int y, double z) //parameter constructor
    {
        name=x;
        id=y;
        cgpa=z;
    }
    void display()
    {
      cout<<"Name: "<<name<<endl<<"ID: "<<id<<endl<<"CGPA: "<<cgpa<<endl;
    }

};
int main()
{
    student ob("Tahin",101,4.00);
    ob.display();
    return 0;
}
