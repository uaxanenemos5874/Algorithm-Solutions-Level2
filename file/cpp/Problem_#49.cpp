// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 15/05/2025, Time: 05:31

#include <iostream>
#include <cmath>

using namespace std;

float ReadNumber (string Meesage) {

    float Number;

        cout << Meesage << endl;
        cin >> Number;

    return Number;

}

float GetFractionPart (float Number) {

    return Number - (int)Number;
}

int MyCeil (float X) {

    if(abs(GetFractionPart(X)) > 0) {

        if (X > 0) 
        return (int)X + 1;
        else
        return (int)X;

    }
    else {

        return X;
    
    }

}

int main () {

    float Number;
    Number = ReadNumber("Enter Number: ");

    cout << "My Ceil Result: " << MyCeil(Number) << endl;
    cout << "C++ Ceil Result: " << ceil(Number) << endl;

    return 0;

}