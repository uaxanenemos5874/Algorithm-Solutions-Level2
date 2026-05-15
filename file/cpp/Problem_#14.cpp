// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 6/02/2025, Time: 6:37

#include <iostream>
#include <string>

using namespace std;

char chars[27] = {'?', 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};

int ReadPositiveNumber (string Meesage) {

    int Number;

    do {

        cout << Meesage << endl;
        cin >> Number;

    }
    while (Number < 0);

    return Number;

}

void Print_Inverted_Letter_Pattern (int Number) {

    for (int i = Number; i > 0; i--) {

        for (int j = 1; j <=i; j++) {

            cout << chars[i];

        }

        cout << endl;

    }

}

int main () {

    Print_Inverted_Letter_Pattern(ReadPositiveNumber("Enter Number: "));

    return 0;

}



