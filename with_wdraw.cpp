
#include<iostream>
using namespace std;
class Bank_Account{
    private:
        string acc_name;
        string acc_type;
        string AC_no;
        double Balance;
    public:


        void input_data(){

            cout << "Account Name:";
            getline(cin, acc_name);
            cout << "Account Type:";
            cin >> acc_type;
            cout << "Account NO:";
            cin >> AC_no;
            cout << "Account Balance:";
            cin >> Balance;
            cin.ignore();
         }


         void display_AC_Details(){
            cout<<endl<<endl;
            cout<<"Account Name: "<<acc_name<<endl;
            cout<<"Account Type: "<<acc_type<<endl;
            cout<<"Account NO: "<<AC_no<<endl;
            cout<<"Account Balance: " << Balance<<endl;

         }

         void Deposit(int amount){
        Balance = Balance+amount;
        cout<<"New Balance: "<<Balance<<endl;
         }

         void Withdraw(int amount){
        Balance = Balance-amount;
        cout<<"New Balance: "<<Balance<<endl;
         }

    };

int main(){

  Bank_Account Customer[5];
  cout<<"Customer: 1"<<endl;
    Customer[1].input_data();
    Customer[1].Deposit(500);
    Customer[1].Withdraw(500);
    Customer[1].display_AC_Details();


    cout<<"Customer: 2"<<endl;
    Customer[2].input_data();
    Customer[2].display_AC_Details();

    cout<<"Customer: 3"<<endl;
    Customer[3].input_data();
    Customer[3].display_AC_Details();
}
