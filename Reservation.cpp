#include "Reservation.h"
#include "Movie.h"
#include "Seats.h"
#include "Seat.h"
#include "Genre.h"
#include "Customer.h"
#include "User.h"
#include <iostream>
#include <bits/stdc++.h>
using namespace std;


        Reservation::Reservation()
        {
            reserved_seats = NULL;
            seat_cntr = 0;
            total_cost = 0.0;
            movie = NULL;

            order_ID = nextID;


            string *tempo = new string [nextID+ 1];

            for (int i = 0; i < nextID; i++)
            {
                tempo[i] = customer_names[i];
            }

            tempo[order_ID] ="";
            delete[] customer_names;
            customer_names = tempo;



            Reservation* * temp_res = new Reservation*[nextID + 1];
            for (int i = 0; i < nextID; i++)  temp_res[i] = reservations_list[i];

    temp_res[order_ID] = this;  //  'this' is a pointer to the current object. this is why we took ->this, which is used to refer to the actual object
    delete[] reservations_list;
    reservations_list = temp_res;


            nextID++;
        }

        void Reservation::register_movie(Movie* m)
        {
            movie = m;
        }

        void Reservation::set_show_time(string t)
        {
            disp_time = t;
        }

        double Reservation::get_total_cost()
        {
            return total_cost;
        }
        void Reservation::add_seat(Seat* s) // deletes reserved seats and makes new one with seat_cntr + 1
        {
            if (s->getStatus()){ cout << "This seat is already booked!\n"; return;}

            Seat* *temp = new Seat* [seat_cntr + 1];

            for (int i = 0; i < seat_cntr; i++)
            {
                temp[i] = reserved_seats[i];
            }

            temp[seat_cntr] =s;
            delete[] reserved_seats;
            reserved_seats = temp;
            seat_cntr++;

            // we won't delete temp bc then reserved_seats will point to nothing
            total_cost += s->getPrice();
            s->book();
        }


        bool Reservation::remove_seat(Seat* s) // deletes reserved seats and makes new one with seat_cntr - 1
        {
            int ind = -1;

            for (int i = 0; i < seat_cntr; i++)
            {
                if (reserved_seats[i] == s)
                {
                    ind = i; break;
                }
            }

            if (ind == -1){
                cout << "You haven't booked this seat.\n";
                return 0;}

            Seat* * temp = new Seat* [seat_cntr - 1];

            int j = 0;
            for (int i = 0; i < seat_cntr; i++)
            {
                if (i == ind) continue;  // basically skipping the seat in our new array
                temp[j] = reserved_seats[i];
                j++;
            }

            delete[] reserved_seats;
            reserved_seats = temp;

            seat_cntr--;
            total_cost -= s->getPrice();
            s->free();
            return 1;
        }


       void Reservation::remove_reservation() // deletes (reserved_seats) & empties previously reserved seats for the movie.
       {
           for(int i = 0; i < seat_cntr; i++)
           {
               reserved_seats[i]->free();
           }

           delete[] reserved_seats;

           reserved_seats = NULL;
           seat_cntr = 0;
           total_cost = 0.0;
       }


       void Reservation::customer_data()
       {
           string n;
           string e;
           cout << "What is your name?\n";
           cin.ignore();
           getline(cin, n);
           customer_names[order_ID] = n;
           cout << "What is your email?\n";
           cin >> e;
           customer.set_cust(n,e);
       }

       Reservation* Reservation::customer_list_choice()
       {
           if (nextID == 0)return NULL;
           for (int i = 0; i < nextID; i++)
           {
               cout << i+1 << ") ";
               cout <<customer_names[i];
               cout << endl;
           }

           cout << "Which customer's reservation would you like to check?\n";

           int cust_opt;
               bool custcheck = 1;
while (custcheck) {
    if (!(cin >> cust_opt)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number.\n";
        continue;
    }

    if (cust_opt < 1 || cust_opt > nextID) {
        cout << "Non-existent customer. Please enter a valid customer number.\n";
        continue;
    }

    custcheck = 0;
}

return reservations_list[cust_opt-1];

       }

       void Reservation::get_reservation_info()
       {
           cout << "Order ID: " << order_ID << endl;
           cout << "Customer name: " << customer.getname() << endl;
           cout << "Email: " << customer.get_email() << endl;
           cout << "Movie:\n";
           movie->show_movie_info();
           cout << "Show time: " << disp_time << endl;
           cout << "Cost of reservation: " << total_cost << endl;

           cout << "Seats:\n";
    for (int i = 0; i < seat_cntr; i++)
    {
        cout << " \t Row " << reserved_seats[i]->getRow()
             << " Col " << reserved_seats[i]->getCol() << endl;
    }
       }




    int Reservation::nextID = 0;
string* Reservation::customer_names = NULL;
Reservation** Reservation::reservations_list = NULL;
