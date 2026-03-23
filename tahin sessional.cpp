#include<iostream>
using namespace std;
void input();
void display_input(string,string,float);
void waiver_calculation(float);
int main()
{
    input();
    return 0;
}
void input()
{
    string name,id;
    float cgpa;
    cout<<"Enter the name:"<<endl;
    getline(cin,name);
    cout<<"Enter the id: "<<endl;
    cin>>id;
    cout<<"Enter the cgpa:"<<endl;
    cin>>cgpa;
    display_input(name,id,cgpa);
    waiver_calculation(cgpa);
}
void display_input(string name,string id, float cgpa)
{
    cout<<"Enter the name:"<<endl<<"Enter the id: "<<endl<<"Enter the cgpa:"<<endl;
}
void waiver_calculation(float cgpa)
{
    if(cgpa==4.00)
    {
        cout<<"30% discount";
    }
    else if(cgpa>3.90)
    {
        cout<<"15%discout";
    }
    else{
        cout<<"no discout";
    }
}


