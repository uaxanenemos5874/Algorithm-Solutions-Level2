// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 15/05/2025, Time: 05:06

#include <iostream>
#include <cmath>

using namespace std;

float ReadNumber (string Meesage) {

    float Number;

        cout << Meesage << endl;
        cin >> Number;

    return Number;

}

int MyFloor (float X) {

    int x = (int)X;

    if(x >= 0)
    return x;
    else
    return --x;

}

int main () {

    float Number;
    Number = ReadNumber("Enter Number: ");

    cout << "My Floor Result: " << MyFloor(Number) << endl;
    cout << "C++ Floor Result: " << floor(Number) << endl;

    return 0;

}