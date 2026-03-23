#include<iostream>
using namespace std;
class Bank_account
{
private:
    string acc_name,acc_type;
    double balance;
public:
    void input_data()
    {
        cout<<"Account Name: ";
        getline(cin,acc_name);
        cout<<"Account type: ";
        cin>>acc_type;
        cout<<"Balance: ";
        cin>>balance;
        cin.ignore();
    }
    void display()
    {
        cout<<"Account name: "<<acc_name<<endl;
        cout<<"Account type: "<<acc_type<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
    void deposite(int amount)
    {
        balance=balance+amount;
        cout<<"New Balance: "<<balance<<endl;
    }
    void withdraw(int amount)
    {
        balance=balance-amount;
        cout<<"New balance: "<<balance<<endl;
    }

};
int main()
{
    Bank_account c1;
    c1.input_data();
    c1.deposite(500);
    c1.withdraw(1000);
    c1.display();

}
