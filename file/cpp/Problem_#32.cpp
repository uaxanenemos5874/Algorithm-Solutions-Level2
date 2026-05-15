// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 28/02/2025, Time: 5:04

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

void Swap(int &A, int &B) {

    int Tmp = 0;
    Tmp = A;
    A = B;
    B = Tmp;

}

void Copy_Arr_Revers_Order (int arr[100], int arr2[100], int arrLength) {

    int counter = arrLength - 1;

    for (int i = 0; i < arrLength; i++) {

        Swap(arr2[i], arr[counter]);
        counter--;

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

    cout << "Array 1 elements:";
    Print_Arr(arr, Number);
    cout << endl;

    Copy_Arr_Revers_Order(arr, arr2 , Number);

    cout << "Array 2 elements after copy array 1 in revers order: ";
    Print_Arr(arr2, Number);

    return 0;

}
