// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 15/05/2025, Time: 05:53

#include <iostream>
#include <cmath>

using namespace std;

int ReadNumber (string Meesage) {

    int Number;

        cout << Meesage << endl;
        cin >> Number;

    return Number;

}



int MySqrt (int X) {

    int counter = 0; // "A counter to find the square root of number X.

    do {

        counter++;
    
    }
    while (counter * counter < X);

    return counter;

}

int main () {

    int Number;
    Number = ReadNumber("Enter Number: ");

    cout << "My Sqrt Result: " << MySqrt(Number) << endl;
    cout << "C++ Sqrt Result: " << sqrt(Number) << endl;

    return 0;

}