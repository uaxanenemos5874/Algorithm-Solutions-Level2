// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 28/02/2025, Time: 4:48

#include <cstdlib>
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

        arr[i] = i + 1;;

    }

}

void Swap(int &A, int &B) {

    int Tmp = 0;
    Tmp = A;
    A = B;
    B = Tmp;

}

void Shuffle_arr (int arr[100], int arrLength) {



    for (int i = 0; i <= arrLength; i++) {

        Swap(arr[Random_Number(1, arrLength) - 1], arr[Random_Number(1, arrLength) - 1]);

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

    int Number =  ReadPositiveNumber("Enter Number For Elements: ");

    Get_Arr(arr, Number);

    cout << "Array elementts before shuffle: \n";
    Print_Arr(arr, Number);

    Shuffle_arr(arr, Number);

    cout << "Array elementts after shuffle: \n";
    Print_Arr(arr, Number);

    return 0;

}
