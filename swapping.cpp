#include<iostream>
using namespace std;
void swap_Number(int &x, int &y)
{
    int temp=x;
    x=y;
    y=temp;
}
int main()
{
    int a,b;
    cout<<"Enter the first number: ";
    cin>>a;
    cout<<"Enter the second number: ";
    cin>>b;
    cout<<"Before swapping: a="<<a<<"\nb="<<b<<endl;
    swap_Number(a,b);
    cout<<"After swapping : a="<<a<<"\nb="<<b<<endl;
    return 0;

}
