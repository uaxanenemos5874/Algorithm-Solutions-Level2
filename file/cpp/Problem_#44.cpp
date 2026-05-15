// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 14/05/2025, Time: 16:58

#include <iostream>
#include <ctime>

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

        arr[i] = Random_Number(-100, 100);

    }

}

int PositiveNumberInArray (int arr[100], int arrLength) {

    int counter = 0;

    for (int i = 0; i < arrLength; i++) {

        if (arr[i] >= 0)
        counter++;
        else
        continue;

    }

    return counter;

}

void Print_Arr (int arr[100], int arrLength) {

    for (int i = 0; i <= arrLength - 1; i++) {

        cout << arr[i] << " " ;

    }

    cout << "\n";

}

int main () {

    srand(time(0));

    int arr[100];
    int arrLength;
    
    arrLength = ReadPositiveNumber("Enter Number For Array Elements: ");
    Get_Arr(arr, arrLength);

    cout << "Array 1 elements: " << endl;
    Print_Arr(arr, arrLength);
    cout << "\n\n\n";

    cout << "Positive Numbers count is: " << PositiveNumberInArray(arr, arrLength) << endl;

    return 0;

}