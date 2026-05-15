// This is the solution Problem  #1 from Algorithm-Solutions-Level2 Course 5. 
// Date: 30/12/2025, Time: 15:20

#include <iostream>
#include <string>

using namespace std;

// Print the multiplication table from 1 to 10
void Print_Multipliaction_Tabel () {

    for (int Multiplier = 1; Multiplier <= 10; Multiplier++) {

        cout << " " << Multiplier << " " << "|" << " ";

        for (int Multiplicand = 1; Multiplicand <= 10; Multiplicand++) {

            cout << Multiplier * Multiplicand << "      ";

        }
        cout << endl;
    }

}

// Print headr multiplication table
void Print_Table_Structure () {

    cout << "                  Multipliaction From 1 To 10 \n" << endl;

    for (int Multiplier = 1; Multiplier <= 10; Multiplier++) {

        cout <<  "      " << Multiplier;
    }
    
    cout << endl;

    cout << "_________________________________________________________________________" << endl;

}

int main () {

    Print_Table_Structure();
    Print_Multipliaction_Tabel();

    return 0;

}