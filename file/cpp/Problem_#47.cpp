// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 14/05/2025, Time: 19:36

#include <iostream>
#include <cmath>

using namespace std;

float ReadNumber (string Meesage) {

    float Number;

        cout << Meesage << endl;
        cin >> Number;

    return Number;

}

int MyRound(float X) {

    int Result = 0;

    int x = (int)X; // This is an integer derived from a fractional number.

    if (X >= 0) {

        if (X - x >= 0.5)
        Result = ++x;
        else
        Result = x;

    }

    else {

        if (X + x * (-1) <= -0.5)
        Result = --x;
        else
        Result = x;

    }

    return Result;

}

int main () {

    float Number;
    Number = ReadNumber("Enter Number: ");

    cout << "My Round Result: " << MyRound(Number) << endl;
    cout << "C++ Round Result: " << round(Number) << endl;

    return 0;

}
