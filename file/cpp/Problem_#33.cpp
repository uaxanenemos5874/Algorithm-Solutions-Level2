// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 29/04/2025, Time: 6:30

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

string Get_Key () {

  string Key = "";

   for (int j = 1; j <= 4; j++) {

     for (int i = 1; i <= 4; i++) {

       Key = Key + char(Random_Number(65, 90));

    }

    if (j <= 3)
    Key = Key + "-";

    else
        continue;

  }

  return Key;

}

void Get_Arr (string arr[100], int arrLength) {

    for (int i = 0; i <= arrLength - 1; i++) {

        arr[i] = Get_Key ();

    }

}

void Print_Arr (string arr[100], int arrLength) {

    cout << endl << "Array Elements: \n";

    for (int i = 0; i <= arrLength - 1; i++) {

        cout << "Array[" << i << "] : " << arr[i] << endl;

    }

    cout << "\n";

}

int main () {

    srand((unsigned)time(NULL));

    string arr[100];

    int Number = ReadPositiveNumber("Enter Number Elements: ");

    Get_Arr(arr, Number);

    Print_Arr(arr, Number);

    return 0;
}