// This is the solution Problem #8 from Algorithm Level 2 Course 5.
// Date: 29/01/2025, Time: 16:00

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




int CountDigitFrequency (short SH_Number , int Number) {

    int Mode, Remainder;

    Remainder = 0;
    Mode = 0;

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

    short SH_Number = ReadPositiveNumber("Enter Number To Shearch: ");

    cout << "Digit " << SH_Number << " Frequency is " << CountDigitFrequency(SH_Number, Number) << " Time(s).\n";

    return 0;


}
