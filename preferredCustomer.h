#pragma once
#include <iostream>
#include "customerData.h"
using namespace std;

class PreferredCustomer : public Customer
{
private:
    double purchasesAmount;
    int discountLevel;

public:
    PreferredCustomer() : purchasesAmount(0), discountLevel(0) {}
    PreferredCustomer(string n, string ln, string a, string c, string s, int z, int p, int cn, bool ml, double pa) : Customer(n, ln, a, c, s, z, p, cn, ml), purchasesAmount(pa) {}

    void setDiscountLevel()
    {
        if (purchasesAmount >= 2000)
        {
            discountLevel = 10;
        }
        else if (purchasesAmount >= 1500)
        {
            discountLevel = 7;
        }
        else if (purchasesAmount >= 1000)
        {
            discountLevel = 6;
        }
        else if (purchasesAmount >= 500)
        {
            discountLevel = 5;
        }
        else
        {
            discountLevel = 0;
        }
    }
    void custDisplay()
    {

        cout << "Customer number: " << setw(3) << setfill('0') << custNumber << endl;
        cout << "Name: " << fName << " " << lName << endl;
        cout << "address: " << address << endl;
        cout << "Phone number: " << phone << endl;
        setDiscountLevel();
        cout << "Discount level: " << discountLevel << endl;
        if (mailingList)
        {
            cout << "You are on the mailing list\n";
        }
        else
            cout << "You are not on the mailing list\n";
    }
};