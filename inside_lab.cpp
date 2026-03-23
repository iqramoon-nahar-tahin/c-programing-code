#include<iostream>
using namespace std;
class time
{
public:
    int hour,minute;
    void settime()
    {
        cout<<"Enter hour: ";
        cin>>hour;
        cout<<"Enter minute: ";
        cin>>minute;
        cin.ignore();
    }
    void display_time()
    {
        cout<<"Enter hour: "<<hour<<endl;
        cout<<"Enter minute: "<<minute<<endl;
    }
    void assignsum(time x, time y)
    {
        minute=x.minute+y.minute;
        hour=x.hour+y.hour+minute/60;
        minute=minute/60;
    }
    void assign_display()
    {
        cout<<"hour: "<<hour<<" minute: "<<minute<<endl;
    }

};
int main()
{
    time t1,t2,t3;
    t1.settime();
    t1.display_time();
    t2.settime();
    t2.display_time();
    t3.assignsum(t1,t2);
    t3.assign_display();

}


