#include "Seat.h"

#include <iostream>
using namespace std;

    void Seat::set_seat(int r, int c, double p, bool b)
    {
        row = r, col = c, price = p, isBooked = b;
    }

    bool Seat::getStatus()
    {
        return isBooked;
    }

    void Seat::book()
    {
        isBooked = 1;
    }

    void Seat::free()
   {
    isBooked = 0;
   }
    int Seat::getRow()
     {
    return row;
    }
    int Seat::getCol()
   {
    return col;
   }
double Seat::getPrice()
{
    return price;
}
