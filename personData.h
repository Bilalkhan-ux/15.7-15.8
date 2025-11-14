#pragma once
#include <iostream>
using namespace std;

class PersonData
{
protected:
    string fName, lName, address, city, state;
    int zip, phone;

public:
    PersonData() : fName(""), lName(""), address(""), city(""), state(""), zip(0), phone(0) {}
    PersonData(string n, string ln, string a, string c, string s, int z, int p) : fName(n), lName(ln), address(a), city(c), state(s), zip(z), phone(p) {}
    void setfName(string n) { fName = n; }
    void setlName(string n) { lName = n; }
    void setaddress(string n) { address = n; }
    void setCity(string n) { city = n; }
    void setState(string n) { state = n; }
    void setZip(int n) { zip = n; }
    void setPhone(int n) { phone = n; }
    void display()
    {
    }
    string getfName() { return fName; }
    string getlName() { return lName; }
    string getaddress() { return address; }
    string getCIty() { return city; }
    string getState() { return state; }
    int getZip() { return zip; }
    int getPhone() { return phone; }
};