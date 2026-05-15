// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 3/02/2025, Time: 21:50

#include <iostream>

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

int Inverted_Pattern (int Number) {

    int Sum = 0;

    for (int i = 0; i <= Number - 1; i++) {

        Sum = Sum * 10 + Number;



    }

    return Sum;

}

int main () {

    cout << Inverted_Pattern(ReadPositiveNumber("Enter Number: ")) << endl;

    return 0;

}
