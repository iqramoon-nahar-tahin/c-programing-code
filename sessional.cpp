#include<iostream>
#include<string>
using namespace std;

// function prototype
void input();
void diplay_input(string, string, float );
void waiverCalculation(float);

// main function
int main()
{
    input();
    return 0;
}

/*
* @description input data function, here we will take student data.
*/
void input ()
{
    string name,id;
    float cgpa;

    cout << "name: ";
    getline(cin, name);
    cout << "id: ";
    cin >> id;
    cout << "cgpa: ";
    cin >> cgpa;

    diplay_input(name, id, cgpa);
    waiverCalculation(cgpa);
}

/*
*
* @description input data function
* @params string name
* @params string id
* @params float cgpa
* @return
*
*/
void diplay_input(string name, string id, float cgpa)
{
    cout << "name: " << name <<endl<< "id: " << id << endl << "CGPA: "<< cgpa << endl;
}

/*
* @descripe calculate the waiver based on CGPA
* @param float cgpa
* @return void
*/
void waiverCalculation(float cgpa)
{
    if(cgpa == 4.00) {
      cout << "30%";
    }
    else if (cgpa >= 3.90) {
      cout << "15%";
    }
    else if(cgpa > 4.00 || cgpa < 0.00) {
      cout << "wrong cgpa input";
    }
    else {
      cout << "no waiver";
    }
}
