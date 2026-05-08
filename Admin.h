#ifndef ADMIN_H
#define ADMIN_H

#include "User.h"
#include <iostream>
using namespace std;

class Admin: public User
{
    string password;
public:
    Admin(string u ="admin" , string p ="@1234");
    bool isAdmin(string u, string p);
};

#endif // ADMIN_H
