// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 6/02/2025, Time: 9:38

#include <iostream>
#include <string>

using namespace std;

int ReadPositiveNumber (string Meesage) {

    int Number;

    do {

        cout << Meesage << endl;
        cin >> Number;

    }
    while (Number < 0);

    return Number;

}

void Print_Letter_Pattern (int Number) {

    for (int i = 65; i <= (65 + Number - 1); i++) {

        for (int j = 1; j <= (i - 65) + 1; j++) {



            cout << char(i);

        }

        cout << endl;

    }

}

int main () {

    Print_Letter_Pattern(ReadPositiveNumber("Enter Number: "));

    return 0;

}

