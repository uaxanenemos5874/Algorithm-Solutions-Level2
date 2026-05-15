// This is the solution Problem  #1 from Algorithm-Solutions-Level2 Course 5. 
// Date: 1/1/2026, Time: 16:34

#include <iostream>
#include <string>

using namespace std;

int Read_Number (int &Number) {
    
    do {
        cout << "Enter Number: " << endl;
        cin >> Number;

    }
    while (Number <= 0);

    return Number;

}

string Conver_Number_To_Number (int Number) {

    string number = to_string(Number);

    return number;

}

int Length_Number (string number) {

    int length = number.length();

    return length;

}

void Print_Reverse_Order (int length, string number) {

    for (int i = length - 1 ; i >= 0; i--) {

        cout << number[i] << endl;

    }

}

int main () {

    int Number;

    Read_Number(Number);

    Print_Reverse_Order(Length_Number(Conver_Number_To_Number(Number)), Conver_Number_To_Number(Number));

    return 0;

}