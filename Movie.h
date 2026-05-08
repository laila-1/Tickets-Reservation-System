#ifndef MOVIE_H
#define MOVIE_H

#include "Seats.h"
#include "Seat.h"
#include "Genre.h"
#include <iostream>
using namespace std;

class Movie
{
    string name;
    Genre genre;
    string display_time[2];
    float duration;
    int  release_year;
    int available_seats;
    Seats seats;

    public:

    Movie();
    Movie(string n, Genre g, string dt1, string dt2, int rl, float dur = 0);
    void show_movie_info();

    string get_movie_disp_time(int ind);

    void display_seating_chart();

    Seats& getSeats();

    int get_free_seats();

};

#endif // MOVIE_H
