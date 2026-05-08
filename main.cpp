#include <iostream>
#include <bits/stdc++.h>
#include <fstream>
#include<iomanip>
#include <algorithm>
#include <ctime>
#include <cstdlib>
#include <cstring>
#include <cfloat>
#include <string>
#include <vector>
#define ll long long

#include "User.h"
#include "Admin.h"
#include "Customer.h"
#include "Seat.h"
#include "Seats.h"
#include "Genre.h"
#include "Movie.h"
#include "Reservation.h"

using namespace std;


/*
THINGS TO WORK ON:


- email validation (library)

- big input validation (library)

- read / make files

- when removing a movie, we also need to remove any reservations with that movie.



*/




// Seat* s = movie.getSeats().getSeat(5, 10);
// this gives us the pointer s to the actual seat of the movie in row 5 column 10. this is so we can book or free it freely
// as well as get its price and status


Movie* movies = nullptr;
int movie_count = 0;



int main()
{


//ios::sync_with_stdio(false);
//cin.tie(nullptr);

Admin admn;




Movie m1("Inception", SciFi, "10:00 AM", "3:00 PM", 2010, 2.5);
Movie m2("The Dark Knight", Action, "1:30 PM", "7:00 PM", 2008, 2.75);
Movie m3("Interstellar", SciFi, "5:00 PM", "9:30 PM", 2014, 2.9);
Movie m4("Titanic", Drama, "8:30 PM", "12:00 AM", 1997, 3.2);
Movie m5("Avengers: Endgame", Action, "11:00 AM", "4:30 PM", 2019, 3.0);
Movie m6("Joker", Drama, "2:00 PM", "6:00 PM", 2019, 2.1);
Movie m7("The Conjuring", Horror, "6:30 PM", "10:00 PM", 2013, 1.9);
Movie m8("Frozen", Adventure, "9:00 AM", "12:00 PM", 2013, 1.7);
Movie m9("Spider-Man: No Way Home", Action, "4:00 PM", "8:00 PM", 2021, 2.5);
Movie m10("The Hangover", Comedy, "10:30 PM", "1:00 AM", 2009, 1.8);

movies = new Movie[10]{m1, m2, m3, m4, m5, m6, m7, m8, m9, m10};
movie_count = 10;


cout << "Welcome to Cinnamon Bytes' Cinema! Are you a customer or an admin?\n";

cout << "1) Customer\n2) Admin\n";

int main_choice;

    bool inp_check_main = 1;
while (inp_check_main) {
    if (!(cin >> main_choice)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number.\n";
        continue;
    }

    if (main_choice < 1 || main_choice > 2) {
        cout << "Non-existent option. Please enter a valid choice.\n";
        continue;
    }

    inp_check_main = 0;
}

if (main_choice == 2){
    // Admin program

    string name,pass;

    cout << "Please enter your username: ";
    cin >> name;
    cout << "Please enter your password: ";
    cin >> pass;
    bool lockout = 1;

    for (int i = 0; i < 4; i++)
    {
        if(admn.isAdmin(name,pass))
        {
            cout << "Access granted!\n"; lockout = 0; break;
        }

        else {
                cout << "Invalid username or password. Please try again.\n";
                cout << "Please enter your username: ";
    cin >> name;
    cout << "Please enter your password: ";
    cin >> pass;
        }
    }

    if (lockout) {
        cout << "Too many incorrect tries. System will shut down.\n";
        exit(0);
    }

    cout << "Welcome to the Cinema's system!\n";

    int admn_choice;

    do {
            cout << "What would you like to do?\n\n";

    cout << "1. Add a movie\n";
    cout << "2. Remove a movie\n";
    cout << "3. check reservation info of a customer\n";
    cout << "4. Get analysis report of a movie\n";
    cout << "5. Exit\n";


    bool inp_check_admn = 1;
while (inp_check_admn) {
    if (!(cin >> admn_choice)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number.\n";
        continue;
    }

    if (admn_choice < 1 || admn_choice > 5) {
        cout << "Non-existent option. Please enter a valid choice.\n";
        continue;
    }

    inp_check_admn = 0;
}

if (admn_choice == 1)
{
  // add movie function
  cout << "Enter movie name: ";
  string n;
  cin.ignore();
  getline(cin, n);
  cout << "Choose movie genre: \n";
 cout << "1) Action\n";
cout << "2) Comedy\n";
cout << "3) Drama\n";
cout << "4) Horror\n";
cout << "5) Sci-Fi\n";
cout << "6) Adventure\n";

int g;

bool inp_check5 = 1;
while (inp_check5) {
    if (!(cin >> g)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number.\n";
        continue;
    }

    if (g < 1 || g > 6) {
        cout << "Non-existent genre. Please enter a valid genre number.\n";
        continue;
    }

    inp_check5 = 0;
}

cout << "Enter display time 1: ";
string dt1;
cin.ignore();
getline(cin, dt1);

cout << "Enter display time 2: ";
string dt2;
getline(cin, dt2);

cout << "Enter release year: ";
int rl; cin >> rl;

cout << "Enter movie duration in hours: ";
float md; cin >> md;

g--;
Genre glist[6]{Action, Comedy, Drama, Horror, SciFi, Adventure};


Movie *temp = new Movie[movie_count + 1];

            for (int i = 0; i < movie_count; i++)
            {
                temp[i] = movies[i];
            }

            temp[movie_count] = Movie(n, glist[g],dt1, dt2, rl, md);
            delete[] movies;
            movies = temp;
            movie_count++;


            cout << "Movie added.\n\n";

}
else if (admn_choice == 2)
{
    cout << "Which movie would you like to remove?\n";

    for (int i = 0; i < movie_count; i++)
{
    cout << i + 1 << ") ";
    movies[i].show_movie_info();
    cout << endl;
}

int mvrm;

bool inp_check8 = 1;
while (inp_check8) {
    if (!(cin >> mvrm)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number.\n";
        continue;
    }

    if (mvrm < 1 || mvrm > movie_count) {
        cout << "Non-existent movie. Please enter a valid movie number.\n";
        continue;
    }

    inp_check8 = 0;
}

mvrm--;


 Movie * temp2 = new Movie [movie_count - 1];

            int j = 0;
            for (int i = 0; i < movie_count; i++)
            {
                if (i == mvrm) continue;
                temp2[j] = movies[i];
                j++;
            }

            delete[] movies;
            movies = temp2;

            movie_count--;

    cout << "Movie deleted\n\n";

}

else if (admn_choice == 3)
{

    Reservation* r = Reservation::customer_list_choice();
    if (r == NULL) cout << "No customers so far.\n\n";
    else r->get_reservation_info();

}

else if (admn_choice == 4)
{
    // get analysis of movie m

        cout << "Which movie would you like to analyze?\n";

    for (int i = 0; i < movie_count; i++) {
        cout << i + 1 << ") ";
        movies[i].show_movie_info();
        cout << endl;
    }
    int mvan;
     bool inp_check9 = 1;
while (inp_check9) {
    if (!(cin >> mvan)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number.\n";
        continue;
    }

    if (mvan < 1 || mvan > movie_count) {
        cout << "Non-existent movie. Please enter a valid movie number.\n";
        continue;
    }

    inp_check9 = 0;
}

    mvan--;
    int booked_count = 0;
    double movie_revenue = 0.0;
    int total_seats = 224;

    for (int i = 1; i <= 14; i++) {
        for (int j = 1; j <= 16; j++) {
            Seat* s = movies[mvan].getSeats().getSeat(i, j);

            if (s->getStatus() == 1)
                {booked_count++;
                movie_revenue += s->getPrice();}
        }
    }
    cout << "\t-- Movie analysis report --\n";
    movies[mvan].show_movie_info();
    cout<<endl;
    cout << "Total Seats: " << total_seats << endl;
    cout << "Booked Seats: " << booked_count << endl;
    cout << "Available Seats: " << (total_seats - booked_count) << endl;
    cout << "Total Revenue: $" << movie_revenue << "\n";
}

}
while (admn_choice != 5);


}
else {

    cout << "Glad to have you! Please take a look at the movies that are showing today.\n\n";


for (int i = 0; i < movie_count; i++)
{
    cout << i + 1 << ") ";
    movies[i].show_movie_info();
    cout << endl;
}


    cout << "Which movie would you like to watch?\n";

    int num;

    // input validation (must be number and within range)
    // cin is also in the if condition

    bool inp_check = 1;
while (inp_check) {
    if (!(cin >> num)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number.\n";
        continue;
    }

    if (num < 1 || num > 10) {
        cout << "Non-existent movie. Please enter a valid movie number.\n";
        continue;
    }

    if (movies[num-1].get_free_seats() == 0)
{
    cout << "Sorry, this movie is fully booked.\n";
     continue;
}

    inp_check = 0;
}

    num--;


    Reservation r1;
    r1.register_movie(&movies[num]);

    cout << "Which display time would you like?\n";

    for (int i = 0; i < 2; i++)
{
    cout << i + 1 << ") ";
    cout << movies[num].get_movie_disp_time(i);
    cout << endl;
}

int disp_opt;

 bool inp_check4 = 1;
while (inp_check4) {
    if (!(cin >> disp_opt)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number.\n";
        continue;
    }

    if (disp_opt < 1 || disp_opt > 2) {
        cout << "Non-existent display time. Please enter a valid show time number.\n";
        continue;
    }

    inp_check4 = 0;
}

r1.set_show_time(movies[num].get_movie_disp_time(disp_opt-1));

    int r,c;
    bool cancelled = 0;

    cout << "And how many tickets do you want to book?\n";

    // *customer enters k amount of tickets

        int k;

        // second input validation

        bool inp_check2 = 1;
while (inp_check2) {
    if (!(cin >> k)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a number.\n";
        continue;
    }

    if (k < 1 || k > movies[num].get_free_seats()) {
        cout << "Invalid number. Please try again.\n";
        continue;
    }

    inp_check2 = 0;
}


        cout << "Alright! Here is the current seating chart for that movie, and you can enter the row and column of each seat you'd like to book.\n\n";

    //  [ loop goes on for k times ]

    movies[num].display_seating_chart();
cout << endl;


// *if customer chooses seat that's booked, display error message


    for (int i = 0; i < k; i++)
    {

        // validation for row and col ( that they're numbers )

        if (!(cin >> r >> c)) {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Invalid input. Please enter row and column numbers.\n";
    i--;
    continue;
}
        //if ()
        if (r <= 14 && r > 0 && c > 0 && c <= 16)
        {
           Seat* s = movies[num].getSeats().getSeat(r, c);

           if (s->getStatus())
           {
               cout << "This seat is taken. Please choose another seat.\n";
               i--; continue;
           }
           else {
            r1.add_seat(s);
            cout << "Seat has been booked.\n";
           }
        }

        else {
        cout << "Invalid seat. Please try again.\n";
        i--; continue;

        //    i--; continue;
        }
    }



    cout <<  "perfect! Now I will need you personal information\n";

    r1.customer_data();


    cout << "Your total will be: " << r1.get_total_cost() << ". Do you want to make any changes to your reservation? (Yes / No)\n";

    string opt;
    cin >> opt;

    while (opt != "yes" && opt != "Yes" && opt != "YES" && opt != "no" && opt != "No" && opt != "NO")
    {
        cout << "Invalid option. Please try again.\n";
        cin >> opt;
    }
    while (opt == "yes" || opt == "Yes" || opt == "YES")
    {
        cout << "Please choose what you want to do.\n\n";
        cout << "1. Add ticket.\n" << "2. Remove ticket.\n" << "3. Cancel reservation.\n";
        int choice;

        bool inp_check3 = 1;
while (inp_check3) {
    if (!(cin >> choice)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a valid option number.\n";
        continue;
    }

    if (choice < 1 || choice > 3) {
        cout << "Invalid option. Please try again.\n";
        continue;
    }

    inp_check3 = 0;
}



    if (choice == 1)
    {
        if (movies[num].get_free_seats() == 0)
        {
            cout << "Sorry, there are no more free seats available.\n";
        }
        else {
        movies[num].display_seating_chart();
        cout << "Please enter the row and column of the seat you want to book.\n";

        bool rep = 0;

        do {
                rep = 0;

        cin >> r >> c;

        if (! (r <= 14 && r > 0 && c > 0 && c <= 16))
        {
            cout << "Invalid seat. Please try again.\n";
            rep = 1;
        }

        Seat* s = movies[num].getSeats().getSeat(r, c);

        if (s->getStatus())
        {
           cout << "This seat is taken. Please choose another seat.\n";
           rep = 1;
        }

        if (!rep)
        {
        r1.add_seat(s);
        cout << "Seat has been booked.\n";
        cout << "Your new total is: " << (r1.get_total_cost()) << endl; }


        }
        while (rep); }

    }
        else if (choice == 2)
        {

        movies[num].display_seating_chart();
        cout << "Please enter the row and column of the seat whose ticket you want to remove.\n";

        bool rep = 0;

        do {

        rep  = 0;
        cin >> r >> c;

        if (! (r <= 14 && r > 0 && c > 0 && c <= 16))
        {
            cout << "Invalid seat. Please try again.\n";
            rep = 1;
        }

        Seat* s = movies[num].getSeats().getSeat(r, c);

        if (!(s->getStatus()))
        {
           cout << "This seat is free. Please choose another seat.\n";
           rep = 1;
        }

        if (!rep) {
        if (!r1.remove_seat(s)) continue;  // calls the remove seat function, but also if seat isn't taba3 el reservation da,
                                            // function will return 0, fa if it returns 0 then the look starts over again.
        cout << "Seat has been unbooked.\n";
        cout << "Your new total is: " << (r1.get_total_cost()) << endl; }


        }
        while (rep);



        }
        else if (choice == 3)
        {
             r1.remove_reservation();
            cout << "Your reservation has been canceled. Please come by again if you happen to change your mind.\n";
            cancelled = 1;
            break;
        }
    else {
        cout << "Invalid choice. Please try again.\n";
    }

    cout << "Do you want to make any other changes to your reservation?\n";
    cin >> opt;

    }




    if (!cancelled){
        cout << "Thank you for your purchase! I hope you enjoy the movie.\n";
    }


}
    return 0;
}


