#include <iostream>
#include "customerData.h"
#include "preferredCustomer.h"
using namespace std;
int main()
{

    string fName, lName, address, city, state;
    int zip, phone, i = 1;
    bool b, choice = 1;
    double amount;
    while (choice)
    {
        cout << "\n=====Enter customer's details======\n";
        cout << "\nEnter customer's first name: ";
        getline(cin, fName);
        cout << "Enter customer's last name: ";
        getline(cin, lName);
        cout << "Enter customer's address: ";
        getline(cin, address);
        cout << "Enter customer's city: ";
        getline(cin, city);
        cout << "Enter state: ";
        getline(cin, state);
        cout << "Enter zip code: ";
        cin >> zip;
        cin.ignore();
        cout << "Enter phone number: ";
        cin >> phone;
        cin.ignore();
        cout << "Enter the amount of purchases: ";
        cin >> amount;
        while (amount <= 0)
        {
            cout << "Amount can't be negative or zero\n Enter again\n";
            cin >> amount;
        }
        cin.ignore();
        cout << "Does customer want to be on mailing list ?(1/0): ";
        cin >> b;
        PreferredCustomer P(fName, lName, address, city, state, zip, phone, i, b, amount);
        cout << "\n_______________________________\n";
        cout << "Customer added";
        cout << "\n_______________________________\n";
        P.custDisplay();
        cout << "Do you want to add more customers ?(1/0)";
        cin >> choice;
        cin.ignore();
        i++;
    }
}