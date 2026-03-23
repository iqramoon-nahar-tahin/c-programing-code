#include<iostream>
using namespace std;
class bank_acc
{
private:
    string acc_name,acc_type;
    double balance;
public:
    void input_data()
    {
        cout<<"Account name: ";
        getline(cin, acc_name);
        cout<<"Account type: ";
        cin>>acc_type;
        cout<<"balance: ";
        cin>>balance;
        cin.ignore();
    }
    void display()
    {
        cout<<"Account name:"<<acc_name<<endl<<"Account type: "<<acc_type<<endl<<"Balance"<<balance<<endl;
    }
    void deposite(int amount)
    {
        balance=amount+balance;
        cout<<"new balance"<<balance<<endl;
    }
      void withdraw(int amount)
    {
        balance=amount-balance;
        cout<<"new balance"<<balance<<endl;
    }
};
int main()
{
   bank_acc c1;
   c1.input_data();
   c1.deposite(500);
   c1.withdraw(100);


}
