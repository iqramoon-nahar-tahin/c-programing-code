#include<iostream>
using namespace std;
class student
{
private:
    string name, id;
    float cgpa;
    void waiver()
    {

        if(cgpa==4.00)
        {
            cout<<"you have got 30%"<<endl;
        }
        else if(cgpa>=3.90)
        {
            cout<<"You have got 15%"<<endl;
        }
        else{
            cout<<"No waiver"<<endl;
        }
    }
public:
    void setdata(string a, string b, float c)
    {
        name=a;
        id=b;
        cgpa=c;
    }
    void display()
    {
        cout<<"Name: "<<name<<endl<<"Id: "<<id<<endl<<"cgpa"<<cgpa<<endl;
        waiver();
    }
};
int main()
{
    student s1,s2,s3;
    s1.setdata("tahin","cse14524",4.00);
    s2.setdata("turin","cse14524",3.90);
    s3.setdata("tudrin","cse14524",3.80);
    s1.display();
    s2.display();
    s3.display();

}
