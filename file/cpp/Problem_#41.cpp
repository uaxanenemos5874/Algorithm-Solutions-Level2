// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 07/05/2025, Time: 9:30

#include <iostream>
#include <ctime>

using namespace std;

enum enPalindrom {Palindrom = 1, NotPalindrom = 2};

void FillArray(int arr[100], int &arrLength)
{
    arrLength = 6;
    
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 30;
    arr[4] = 20;
    arr[5] = 10;

}

enPalindrom Check_Palindrom_Number (int arr[100], int arrLength) {

    for (int i = 0; i < arrLength; i++) {

        if (arr[i] != arr[arrLength - i - 1])
        return enPalindrom::NotPalindrom;  
    }

    return enPalindrom::Palindrom;

}

void IsPalindromNumberInArray (int arr[100], int arrLength) {

    if (Check_Palindrom_Number(arr, arrLength) == enPalindrom::Palindrom)
    cout << "Yes array is Palindrome";
    else 
    cout << "No array is Palindrome";

}

void Print_Arr (int arr[100], int arrLength) {

    for (int i = 0; i <= arrLength - 1; i++) {

        cout << arr[i] << " " ;

    }

    cout << "\n";

}

int main () {

    srand(time(0));

    int arrLength;
    int arr[100];

    FillArray(arr, arrLength);

    cout << "Array 1 elements: " << endl;
    Print_Arr(arr, arrLength);
    cout << "\n";

    IsPalindromNumberInArray(arr, arrLength);

    return 0;

}