#ifndef USER_H
#define USER_H

#include <iostream>
using namespace std;

class User
{
    string name;
public:
    void setname(string s);

    string getname();

    User(string n = "");
};

#endif // USER_H
