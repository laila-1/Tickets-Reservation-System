#include "Seats.h"
#include "Seat.h"

#include <iostream>
using namespace std;

    Seats::Seats()
    {
        for (int i = 0; i < 14; i++)
        {
            for (int j = 0; j < 16; j++)
            {
                int price;
                if (i == 0){price = 160;}
                else if (i == 1){price = 150;}
                else if (i < 7){price = 140;}
                else {price = 100;}


                seats[i][j].set_seat(i+1,j+1,price);
            }
        }
    }
    Seat* Seats::getSeat(int r, int c)
    {
       return &seats[r-1][c-1];
    }

    void Seats::show_chart()
    {
        for (int i = 0; i <= 14; i++)
    {
        for (int j = 0; j <= 16; j++)
        {
            if (i == 0 && j == 0)
            {
                cout << "   ";
            }
            else if (i == 0)
            {
                if (j < 10) cout << j << "  ";
                else cout << j << " ";
            }
            else if (j == 0)
            {
                if (i < 10) cout << i << "  ";
                else cout << i << " ";
            }
            else
            {
                if (seats[i-1][j-1].getStatus()) cout << "x";
                else cout << "-";
                cout << "  ";
            }
        }
        int price;
        if (i >= 1){
                if (i == 1){price = 160;}
                else if (i == 2){price = 150;}
                else if (i < 8) {price = 140;}
                else {price = 100;}
                cout << "($" << price << ")"; }
        cout << endl;
    }

    }
