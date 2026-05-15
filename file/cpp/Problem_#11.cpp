// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 3/02/2025, Time: 19:19

#include <iostream>

using namespace std;

enum enPalindrom {Palindrom = 1, NotPalindrom = 2};

int ReadPositiveNumber (string Meesage) {

    int Number;

    do {

        cout << Meesage << endl;
        cin >> Number;

    }
    while (Number < 0);

    return Number;

}

int Revers_Number (int Number) {

    int Remaindr = 0, Number2 = 0;

    while (Number > 0) {

        Remaindr = Number % 10;
        Number = Number / 10;
        Number2 = Number2 * 10 + Remaindr;


    }

    return Number2;

}

enPalindrom Check_Palindrom_Number (int Number, int Number2) {

    if (Number == Number2)
        return enPalindrom::Palindrom;

    else
        return enPalindrom::NotPalindrom;

}

void Print_Palindrom (int Number, int Number2) {

    if (Check_Palindrom_Number(Number, Number2) == enPalindrom::Palindrom)
        cout << "Yes, it is a Palindrom number." << endl;
    else
        cout << "No, it is Not a Palindrom number." << endl;
}

int main () {

    int Number = ReadPositiveNumber("Enter Number: ");

    Print_Palindrom((Number), Revers_Number(Number));

    return 0;


}
