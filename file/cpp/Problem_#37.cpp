// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 29/04/2025, Time: 9:55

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

void AddArrayElement(int Number,int arr[100], int &arrLength)
{

    arrLength++;

    arr[arrLength - 1] = Number;

}

void Copy_Arr(int arrS[100], int arrD[100], int arrLength, int &arr2Length) {


    for (int i = 0; i < arrLength; i++) {

        AddArrayElement(arrS[i], arrD, arr2Length);

    }

}

void Print_Arr (int arr[100], int arrLength) {

    cout << endl << "Array Elements: \n";

    for (int i = 0; i <= arrLength - 1; i++) {

        cout << arr[i] << " " ;

    }

    cout << "\n";

}

int main () {

    srand((unsigned)time(NULL));

    int arr[100];
    
    int number = ReadPositiveNumber("Enter number for element array: ");

    int arr2[number];
    int arr2Length = 0;

    Get_Arr(arr, number);

    Copy_Arr(arr, arr2, number, arr2Length);

    Print_Arr(arr, number);
    Print_Arr(arr2, number);

    return 0;

}