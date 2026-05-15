// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 31/01/2025, Time: 12:08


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

void Process_Number (int Number) {

    int Remainder = 0;



    if (Number >= 1 && Number < 10) {

       cout <<  Number / 1 << endl;

    }

    else if (Number >= 10 && Number < 100) {

        for (int i = 0; i <= 0; i++) {

           int Divos = 10;

           Remainder = Number % Divos;
           Number = Number / Divos;

            cout << Number << endl;
            cout << Remainder << endl;

        }
    }









    else if (Number >= 1000 && Number < 10000) {

        int Divos = 1000;

        for (int i = 0; i <= 3; i++) {



            Remainder = Number % Divos;
            Number = Number / Divos;

            cout << Number << endl;
            Divos = Divos / 10;
            Number = Remainder;




        }




}

}

int main () {

    Process_Number(ReadPositiveNumber("Enter Number: "));


}
