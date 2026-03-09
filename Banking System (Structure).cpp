#include <iostream>
#include <string>
using namespace std;

struct Account
{
    int num;
    char name[50];
    double bal;
};

int main()
{
    Account account1;

    cout << "Enter Account Number: ";
    cin >> account1.num;

    cin.ignore();

    cout << "Enter Holder Name: ";
    cin.getline(account1.name, 50);

    cout << "Enter Balance: ";
    cin >> account1.bal;

    cout << "Account Number: " << account1.num << endl << "Holder Name: " << account1.name << endl << "Balance: " << account1.bal;

}

