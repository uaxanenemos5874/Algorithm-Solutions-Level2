// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 29/04/2025, Time: 7:12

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



void dynamic_array (int arr[100]) {

    int Number = 0;

    int Chois = 0;

    short counter = 0;



    do {
        
        Number = ReadPositiveNumber("Pleas enter a number? ");
        arr[counter] = Number;  
        counter++;
        Chois = ReadPositiveNumber("Do you want to add more number? [0]: No, [1]: Yes?");

    } while (Chois == 1);

    cout << "Array Length : " << counter << endl;
    cout << endl << "Array Elements: \n";

    for (int i = 0; i < counter; i++) {

        cout << arr[i] << " " ;

    }

    cout << "\n";

}

int main () {

    int arr[100];

    dynamic_array(arr);

    return 0;

}