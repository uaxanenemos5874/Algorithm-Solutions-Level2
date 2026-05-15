// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 23/02/2025, Time: 19:47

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

int Random_Number (int From, int To) {

    int RandomNumber;
    RandomNumber = rand () % (To - From + 1) + From;

    return RandomNumber;

}

void Get_Arr (int arr[100], int arrLength) {

    for (int i = 0; i <= arrLength - 1; i++) {

        arr[i] = Random_Number(1, 100);

    }

}

void Copy_Arr (int arr[100], int arrLength) {

    int arr2[100];

    for (int i = 0; i < arrLength; i++) {

        arr2[i] = arr[i];

        cout << arr2[i] << " ";

    }

}

void Print_Arr (int arr[100], int arrLength) {

    cout << endl << "Array Elements: ";

    for (int i = 0; i <= arrLength - 1; i++) {

        cout << arr[i] << " ";

    }

    cout << "\n";

}

int main () {

    srand((unsigned)time(NULL));

    int arr[100];
    int arr2[100];

    int Number =  ReadPositiveNumber("Enter Number For Elements: ");

    Get_Arr(arr, Number);

    Print_Arr(arr, Number);

    cout << "Array 2 elements after copy: \n";
    Copy_Arr(arr, Number);

    return 0;

}
