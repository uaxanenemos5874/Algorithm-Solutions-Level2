// This is the solution Problem  #1 from Algorithm-Solutions-Level2 Course 5. 
// Date: 1/1/2026, Time: 17:26

#include <iostream>
#include <string>

using namespace std;

int Read_Number (string Message) {

    int Number;
    
    do {
        cout << Message << endl;
        cin >> Number;

    }
    while (Number <= 0);

    return Number;

}

void Print_ReverseOf_Digits (int Number) {

    int Remainder = 0;

    while (Number > 0) {

        Remainder = Number % 10;
        Number = Number / 10;
        cout << Remainder;
        
    }

    cout << endl;

}

int main () {

    Print_ReverseOf_Digits(Read_Number("Enter Number: "));

    return 0;

}
