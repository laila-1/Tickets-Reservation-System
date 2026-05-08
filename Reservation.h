#ifndef RESERVATION_H
#define RESERVATION_H


#include "Movie.h"
#include "Seats.h"
#include "Seat.h"
#include "Genre.h"
#include "Customer.h"
#include "User.h"
#include <iostream>
using namespace std;

class Reservation
{
    Customer customer;
    Seat* * reserved_seats; // (Seat* --> pointer , (Seat*)* --> array of pointers)
    int seat_cntr;
    double total_cost;
    string disp_time;
    Movie* movie;  // pointer bc we don't wanna create a new movie, we want it to point to which movie the user reserved
    static int nextID;
    int order_ID;
    static string* customer_names;
    static Reservation** reservations_list; // this is for admin later on, so we'll have a way to see all reservations

    public:
        Reservation();

        void register_movie(Movie* m);

        void set_show_time(string t);

        double get_total_cost();
        void add_seat(Seat* s); // deletes reserved seats and makes new one with seat_cntr + 1

        bool remove_seat(Seat* s); // deletes reserved seats and makes new one with seat_cntr - 1


       void remove_reservation(); // deletes (reserved_seats) & empties previously reserved seats for the movie.


       void customer_data();


       static Reservation* customer_list_choice();

       void get_reservation_info();


};

#endif // RESERVATION_H
