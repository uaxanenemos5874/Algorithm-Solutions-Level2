// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 6/02/2025, Time: 5:59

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

void Print_Number_Pattern (int Number) {

    for (int i = 1; i <= Number; i++) {

    for (int j = 1; j <= i; j++) {

        cout << i;

    }

      cout << endl;

    }

        }



int main () {

    Print_Number_Pattern(ReadPositiveNumber("Enter Number: "));

    return 0;

}

