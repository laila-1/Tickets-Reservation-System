#ifndef SEATS_H
#define SEATS_H

#include "Seat.h"

#include <iostream>
using namespace std;

class Seats
{
    Seat seats[14][16];

public:

    Seats();
    Seat* getSeat(int r, int c);

    void show_chart();

};

#endif // SEATS_H
