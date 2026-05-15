// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 13/02/2025, Time: 9:10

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

    Print_Arr(arr, Number);

    return 0;
}

