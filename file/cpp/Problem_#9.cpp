// This is the solution Problem #9 from Algorithm Level 2 Course 5.
// Date: 30/01/2025, Time: 12:08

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



int CountDigitFrequency (short SH_Number, int Number) {

    int Remainder = 0;
    short Mode = 0;


    while (Number > 0) {

        Remainder = Number % 10;
        Number = Number / 10;


        if (Remainder == SH_Number) {

            Mode++;

        }

    }

    return Mode;

}

int main () {

    int Number = ReadPositiveNumber("Read a Positive Number: ");

    short NumberShearch1 = ReadPositiveNumber("Enter Number To Shearch: ");
    short NumberShearch2 = ReadPositiveNumber("Enter Number To Shearch: ");
    short NumberShearch3 = ReadPositiveNumber("Enter Number To Shearch: ");

    cout << "Digit " << NumberShearch1 << " Frequency is " << CountDigitFrequency(NumberShearch1, Number) << " Time(s).\n";
    cout << "Digit " << NumberShearch2 << " Frequency is " << CountDigitFrequency(NumberShearch2, Number) << " Time(s).\n";
    cout << "Digit " << NumberShearch3 << " Frequency is " << CountDigitFrequency(NumberShearch3, Number) << " Time(s).\n";

    return 0;

}
