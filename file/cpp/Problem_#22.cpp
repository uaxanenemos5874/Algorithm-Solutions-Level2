// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 10/02/2025, Time: 14:21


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



int* Get_Array (int Number) {

    int* arr = new int [Number];

    for (int i = 0; i <= Number - 1; i++) {

        cout << "Element [" << i + 1 << "] : \n";
        cin >> arr[i];


    }

    return arr;

}

int Check_Repated_Number (int Number, int arr[], int Sh_Number) {

    int counter = 0;

    for (int i = 0; i <= Number - 1; i++) {

        if (Sh_Number == arr[i])
            counter++;

       else
           continue;

    }

    return counter;

}

void Print_Orignal_Array (int Number, int arr[]) {

    for (int i = 0; i <= Number - 1; i++) {

        cout << arr[i];

    }

}

int main () {

    int Number = ReadPositiveNumber("Enter Number For Array: ");

     int* arr = Get_Array(Number);

    int Sh_Number = ReadPositiveNumber("Enter Number For Shearch in Array: ");

    int counter = Check_Repated_Number(Number, arr, Sh_Number);

    cout << "Orignal Array : ";
    Print_Orignal_Array(Number, arr);

    cout << endl << Sh_Number << " is repated " << counter << " time(s)." << endl;

    return 0;

}
