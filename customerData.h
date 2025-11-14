#pragma once
#include <iostream>
#include <iomanip>
#include "personData.h"
using namespace std;

class Customer : public PersonData
{
protected:
    int custNumber;
    bool mailingList;

public:
    Customer() : custNumber(0), mailingList(true) {}
    Customer(string n, string ln, string a, string c, string s, int z, int p, int cn, bool ml) : PersonData(n, ln, a, c, s, z, p), custNumber(cn), mailingList(ml) {}
    void setNumber(int c) { custNumber = c; }
    void setList(bool b) { mailingList = b; }
    int getCustNumber(){return custNumber;}
};