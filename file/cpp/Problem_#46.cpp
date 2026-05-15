// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 14/05/2025, Time: 17:29

#include <iostream>
#include <cmath>

using namespace std;

int ReadPositiveNumber (string Meesage) {

    int Number;

        cout << Meesage << endl;
        cin >> Number;

    return Number;

}

int Myabs(int X) {

    int Result = 0;

    if (X >= 0) {

        Result = X;

    }
    else {

        Result = X - X - X;
    
    }

    return Result;

}

int main () {

    int Number;
    Number = ReadPositiveNumber("Enter Number: ");

    cout << "My abs Result: " << Myabs(Number) << endl;
    cout << "C++ abs Result: " << abs(Number) << endl;

    return 0;

}
