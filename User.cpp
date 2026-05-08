#include "User.h"
#include <iostream>
using namespace std;

    void User::setname(string s)
    {
        name = s;
    }

    string User::getname() {return name;}

    User::User(string n):name(n){}


