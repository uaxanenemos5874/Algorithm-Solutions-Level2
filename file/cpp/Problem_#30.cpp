// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 24/02/2025, Time: 22:30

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

void Sum_Two_Arr (int arr[100], int arr2[100], int arr3[100], int arrLength) {

    for (int i = 0; i <= arrLength; i++) {

        arr3[i] = 0;
        arr3[i] = (arr[i] + arr2[i]);

    }
}

void Print_Arr (int arr[100], int arrLength) {

    for (int i = 0; i <= arrLength - 1; i++) {

        cout << arr[i] << " ";

    }

    cout << "\n";

}

int main () {

    srand((unsigned)time(NULL));

    int arr[100];
    int arr2[100];
    int arr3[100];

    int Number =  ReadPositiveNumber("Enter Number For Elements: ");

    Get_Arr(arr, Number);
    Get_Arr(arr2, Number);

    Sum_Two_Arr(arr, arr2 , arr3, Number);

    cout << "Array 1 elements: \n";
    Print_Arr(arr, Number);

    cout << "Array 2 elements: \n";
    Print_Arr(arr2, Number);

    cout << "Sum of array1 and array2 elements: \n";
    Print_Arr(arr3, Number);

    return 0;

}
