#include "Movie.h"

#include "Seats.h"
#include "Seat.h"
#include "Genre.h"
#include <iostream>
using namespace std;

    Movie::Movie()
    {
        name = "",genre = Action,display_time[0] = "",display_time[1] = "",release_year = 0,duration = 0.0;
    }
    Movie::Movie(string n, Genre g, string dt1, string dt2, int rl, float dur)
    {
        name = n, release_year = rl, duration = dur;
        available_seats = 0;
        genre = g;

        display_time[0] = dt1;
        display_time[1] = dt2;

    }
    void Movie::show_movie_info()
    {
        cout << name << endl;
        cout << "\t Genre: ";
        if (genre == Action) cout << "Action";
else if (genre == Comedy) cout << "Comedy";
else if (genre == Drama) cout << "Drama";
else if (genre == Horror) cout << "Horror";
else if (genre == SciFi) cout << "Sci-Fi";
else if (genre == Adventure) cout << "Adventure";
        cout << endl;
        cout << "\t Release year: " << release_year << endl;
        cout << "\t duration: " << duration << " hrs" << endl;

    }

    string Movie::get_movie_disp_time(int ind)
    {
        return display_time[ind];
    }

    void Movie::display_seating_chart()
    {
        seats.show_chart();
    }

    Seats& Movie::getSeats()
    {
        return seats;
    }

    int Movie::get_free_seats()
    {
        int booked_count = 0;
        for (int i = 1; i <= 14; i++) {
        for (int j = 1; j <= 16; j++) {
            Seat* s = getSeats().getSeat(i, j);

            if (s->getStatus() == 1)
                booked_count++;
        }
    }

    return (14*16) - booked_count;
    }


