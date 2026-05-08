#include "Admin.h"
#include "User.h"
#include <iostream>
using namespace std;

    Admin::Admin(string u, string p):User(u)
    {
        password=p;
    }
    bool Admin::isAdmin(string u, string p)
    {
             if(getname()== u&&password == p)
             {
                 return 1;
             }

    return 0;
    }
