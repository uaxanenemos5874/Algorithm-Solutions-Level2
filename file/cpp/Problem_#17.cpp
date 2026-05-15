// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 7/02/2025, Time: 10:49

#include <iostream>
#include <string>
#include <fstream>
using namespace std;

string red = "\033[31m";
string green = "\033[32m";
string reset = "\033[0m";

string Read_Password () {

    string Password;

    cout << "Enter Password" << endl;
    cin >> Password;

    return Password;

}

void Check_Password_Correct (string Password) {

    string word = "";
    int counter = 0;

    for (int i = 65; i <= 90; i++) {

        for (int j = 65; j <= 90; j++) {

            for (int d = 65; d <= 90; d++) {

                counter++;

                word = word + char(i);
                word = word + char(j);
                word = word + char(d);

                if (Password == word) {

                    cout << "Trial " << "[" << counter << "]" << " : " << green << word << " a correct" << endl;
                    cout << reset << endl << endl << "\n" << endl;
                    cout << "Password is " << green << word << endl;
                    cout << reset << "Found after " << counter << " Tiral(s)" << "\n";

                    return;

                }
                else {

                    cout << "Trial " << "[" << counter << "]" << " : " << red <<  word << " a not correct";
                    cout << reset << endl;

                }

                word = "";

            }

        }

    }

}


int main () {

    Check_Password_Correct(Read_Password());

    return 0;

}
