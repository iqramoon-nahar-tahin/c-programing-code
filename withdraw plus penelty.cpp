#include<iostream>
using namespace std;
class Bank_Account
{
private:
    string name;
    string Ac_N0;
    string ac_type;
    double Balance;

public:
    void data2()
    {
        cout << "A/C Holder Name:  ";
        getline(cin, name);
        cout << "A/C Number: ";
        cin >> Ac_N0;
        cout << "A/C Type: ";
        cin >> ac_type;
        cout << "First Deposit: ";
        cin >> Balance;
        cin.ignore();

    }

public:
    void deposit(double Balanc)
    {

       this->Balance = Balance + Balanc;
    }

    void withdraw(double Balanc)
    {
        if(Balanc<Balance){
        this->Balance = Balance - Balanc;
        cout << "New Balance: " << Balance << endl;
        penalty( Balance);
        }else{
            cout<<"SOrry! You don't have Enough Balance"<<endl;
            cin.ignore();
        }

    }
    void display()
    {
        cout << "A/C Holder Name:  " << name << endl;
        cout << "A/C Number: " << Ac_N0 << endl;
        cout << "A/C Type: " << ac_type<<endl;
        cout << "Balance: " << Balance << endl;
    }

    void penalty(double Balance)
    {

        if (ac_type == "Current" && Balance < 1000)
        {
            cout << "You Have penelty of 100TK \n";
            Balance = Balance - 100;
            cout << "Your New Balance: " << Balance << endl;
            cin.ignore();
        } else{
            cout<<"You DOn't have penalty"<<endl;
            cin.ignore();
        }
    }
};


void cus(int x){
int a;
    Bank_Account Cus[3];
    Cus[x].data2();
    Cus[x].display();
    cout<<"Enter Your Deposit Amount: ";
    cin>>a;
    Cus[x].deposit(a);
    cout<<"Enter Your Withdraw Amount: ";
    cin>>a;
    Cus[x].withdraw(a);
}


int main()
{
    for(int i=0;i<3;i++){
        cus(i);
    }

}
