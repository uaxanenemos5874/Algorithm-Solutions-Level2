// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 5/02/2025, Time: 7:03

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

void Print_Inverted_Pattern (int Number) {

    int Sum = 0;

    if (Number <= 9) {

     for (int i = Number; i > 0; i--) {

         for (int j = 0; j <= Number - 1; j++) {

             Sum = Sum * 10 + Number;

         }
         cout << Sum << endl;

         Number = Number - 1;
         Sum = 0;

     }

  }

  else
      cout << "Pleas Enter Number Btween 1 - 9." << endl;


}

int main () {

    Print_Inverted_Pattern(ReadPositiveNumber("Enter Number: "));

    return 0;

}
