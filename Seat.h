#ifndef SEAT_H
#define SEAT_H

#include <iostream>
using namespace std;

class Seat
{
    int row;
    int col;
    double price;
    bool isBooked;

public:

    void set_seat(int r = 0, int c = 0, double p = 0, bool b = 0);

    bool getStatus();

    void book();

    void free();
    int getRow();
    int getCol();
double getPrice();

};
#endif // SEAT_H
