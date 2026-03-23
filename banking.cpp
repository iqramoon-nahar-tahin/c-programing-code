#include<iostream>
using namespace std;

class Bank_Account{
private: //access specifier
    string acc_name, acc_type, acc_no;
    double balance;

public:  //access specifier
    void getdata()
    {

        cout<<"Enter Customer details:\n";
        getline(cin,acc_name);
        cin>>acc_type>>acc_no>>balance;
        cin.ignore();
    }

    void display()
    {
        cout<<"Account Details:\n";
        cout<<"Name: "<<acc_name<<endl;
        cout<<"Account Type: "<<acc_type<<endl;
        cout<<"Account No: "<<acc_no<<endl;
        cout<<"Balance: "<<balance<<endl;
    }

    void deposite(double d)
    {
        balance = balance + d;
        display();
    }

};


int main()
{
    Bank_Account  c1,c2,c3;
    c1.getdata();
    c1.display();
    c2.getdata();
    c2.display();
    c3.getdata();
    c3.display();
    c1.deposite(1000);
}
