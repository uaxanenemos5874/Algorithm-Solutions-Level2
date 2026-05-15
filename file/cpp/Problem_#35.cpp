// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 29/04/2025, Time: 6:28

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

short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    // Loop through the array to check for the number.
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return i;  // Return the index if the number is found.
    }
    // If the loop completes, the number was not found.
    return -1;
}

bool Rusult_Search (short Rusult, int Number) {

    if (Rusult == -1) {

        return false;
    }
    else {

        return true;

    }

}

void Print_Arr (int arr[100], int arrLength) {

    cout << endl << "Array Elements: \n";

    for (int i = 0; i <= arrLength - 1; i++) {

        cout << arr[i] << " " ;

    }

    cout << "\n";

}

void Print_Result (bool Resulta, int Number) {

    if (Resulta == true) {

        cout << "Number you are looking for is: " << Number << endl;
        cout << "Yes, The number is found :-) \n";

    }
    else {

        cout << "Number you are looking for is: " << Number << endl;
        cout << "No, The number is not found :-) \n";

    }

}

int main () {

    srand((unsigned)time(NULL));

    int arr[100];

    int ElmenetsNumber = ReadPositiveNumber("Enter Number Elements: ");

    Get_Arr(arr, ElmenetsNumber);

    Print_Arr(arr, ElmenetsNumber);

    int Number = ReadPositiveNumber("Pleas enter a number to search for? ");

    short Rusult = FindNumberPositionInArray(Number, arr, ElmenetsNumber);

    bool Resulta = Rusult_Search(Rusult, Number);

    Print_Result(Resulta, Number);

    return 0;

}