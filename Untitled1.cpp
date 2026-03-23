#include<iostream>
#include<string>
using namespace std;

void waiverCalculation(float);
void input();
void diplay_input(string, string, float );
int main()
{
    input();
    return 0;
}

void diplay_input(string name, string id, float cgpa)
{
    cout << "name: " << name <<endl<< "id: " << id << endl << "CGPA: "<< cgpa << endl;
}

