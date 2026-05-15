// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 29/04/2025, Time: 5:49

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

void Search_in_array (int arr[100], int arrLength) {

    int Sh_Number = ReadPositiveNumber("Pleas enter a number to search for? ");

    for (int i = 0; i <= arrLength - 1; i++) {

        if (arr[i] == Sh_Number) {

            cout << "Number you are looking for is: " << Sh_Number << endl;
            cout << "The number found at position: " << i << endl;
            cout << "The number found its order: " << i + 1 << endl;

            break;

        }

        else if (i + 1 == arrLength) {

            cout << "Number you are looking for is: " << Sh_Number << endl;
            cout << "The number is not found :-(\n";

        }   
        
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

    int Number = ReadPositiveNumber("Enter Number Elements: ");

    Get_Arr(arr, Number);

    Print_Arr(arr, Number);

    Search_in_array(arr, Number);

    return 0;

}