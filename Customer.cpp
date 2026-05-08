#include "Customer.h"


#include "User.h"
#include <iostream>
using namespace std;

    Customer::Customer(string n, string e):User(n)
    {
        email = e;
    }
    string Customer::get_email() {return email;}

    void Customer::set_cust(string n, string e) { setname(n); email = e;}

