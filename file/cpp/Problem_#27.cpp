// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 17/02/2025, Time: 20:10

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

int Caculate_Average_Of_Arr (int arr[100], int arrLength) {

    int Sum = 0;
    int Avg = 0;

    for (int i = 0; i <= arrLength; i++) {

        Sum += arr[i];

    }

    Avg = Sum / arrLength;

    return Avg;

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

    int Number =  ReadPositiveNumber("Enter Number For Elements: ");

    Get_Arr(arr, Number);

    int Avg = Caculate_Average_Of_Arr(arr, Number);

    Print_Arr(arr, Number);

    cout << "Avreage Array: " << Avg << endl;

    return 0;

}
