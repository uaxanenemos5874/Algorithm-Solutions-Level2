// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 02/05/2025, Time: 15:58

#include <iostream>
#include <ctime>
#include <cmath>

using namespace std;

enum enTypeNumber {Prime = 1, NotPrime = 2};

int ReadPositiveNumber (string Meesage) {

    int Number;

    do {

        cout << Meesage << endl;
        cin >> Number;

    }
    while (Number < 0);

    return Number;

}

/*int CheckPrimeNumberBySum (int Number) {

    int Sum = 0;

   for (int Counter = 2; Counter < Number; Counter++) {

        if  (Number % Counter == 0)
        
            Sum++;
        
   }
   
    return Sum;
    
}

enTypeNumber CheckPrimeNumber (int Number) {

    if (CheckPrimeNumberBySum(Number) == 0)
    return enTypeNumber::Prime;
    else
    return enTypeNumber::NotPrime;

}*/

bool isPrime (int Number) {

    for (int i = 2; i <= round(Number / 2); i++) {

        if (Number % i == 0) {

            return false;
        
        }
       
    }

    return true;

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

void AddArrayElement(int Number,int arr[100], int &arrLength) {

    arrLength++;

    arr[arrLength - 1] = Number;

}


void AddOnlyPrimeNumberInArray (int arr[100], int arr2[100], int arrLength, int &arrLength2) {

    for (int i = 0; i < arrLength; i++) {

        if (isPrime(arr[i])) {

            AddArrayElement(arr[i], arr2, arrLength2);

        }
        else {

            continue;
            
        }

    
    }

}

void Print_Arr (int arr[100], int arrLength) {

    for (int i = 0; i <= arrLength - 1; i++) {

        cout << arr[i] << " " ;

    }

    cout << "\n";

}

int main () {

    srand(time(0));

    int arrLength = ReadPositiveNumber("Enter Number Elements: ");
    int arrLength2 = 0;
    int arr[100];
    int arr2[100];

    Get_Arr(arr, arrLength);

    cout << "Array 1 elements: " << endl;
    Print_Arr(arr, arrLength);

    AddOnlyPrimeNumberInArray(arr, arr2, arrLength, arrLength2);

    cout << "Array 2 Prime numbers: " << endl;
    Print_Arr(arr2, arrLength2);

    return 0;

}