/*
Question:
1. Design a class Time having the following attributes & methods:
    a. Attributes:
        i. Hour
        ii. Minute
    b. Methods
        i. Set hour & minute for object
        ii. Display hour & minute
        iii. Calculate sum of two object's (hour & minute) and
        assign to the another object.
*/

#include<iostream>
using namespace std;

class Time
{
private:
    int hour, minute;
public:
    void setTime();
    void displayTime();
    // method-1: to prototyping the function.
    void assignSum(Time x,  Time y);
    // Method-2:
    /*
    void assignSum(Time, Time);
    */
};

int main ()
{
    Time t1, t2, t3;
    t1.setTime();
    t1.displayTime();
    t2.setTime();
    t2.displayTime();
    t3.assignSum(t1,t2);
    t3.displayTime();
    return 0;
}

void Time::setTime()
{
    cout << "Hour: ";
    cin >> hour;
    cout << "Minute: ";
    cin >>  minute;
}

void Time::displayTime()
{
    cout << "Hour: " << hour << " and minute: " << minute << endl;
}

void Time::assignSum(Time x,  Time y)
{
    // Method-1:
    hour = x.hour + y.hour;
    minute = x.minute + y.minute;

    if(minute > 59)
    {
        hour += 1;
        minute -= 60;
    }

    // Method-2:
    /*
    minute = x.minute + y.minute;
    hour = x.hour + y.hour + minute/60;
    minute = minute%60;
    */
}
