#ifndef CUSTOMER_H
#define CUSTOMER_H


#include "User.h"
#include <iostream>
using namespace std;

class Customer: public User
{
    string email;

public:
    Customer(string n = "", string e = "");
    string get_email();

    void set_cust(string n = "", string e = "");

};

#endif // CUSTOMER_H
