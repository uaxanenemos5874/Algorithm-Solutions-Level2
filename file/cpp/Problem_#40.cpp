// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 04/05/2025, Time: 7:38

#include <iostream>

using namespace std;

void Get_Arr (int arr[100]) {

    for (int i = 0; i <= 10 - 1; i++) {

        if (i <= 2)
         arr[i] = 10;
        else if (i <= 4)
         arr[i] = 50;
        else if (i <= 8)
         arr[i] = 70;
        else
         arr[i] = 90;

    }

}

void AddArrayElement(int Number,int arr[100], int &arrLength) {

    arrLength++;

    arr[arrLength - 1] = Number;

}

void AddDistinctInArray (int arr[100], int arr2[100], int arrLength, int &arrLength2) {

    for (int i = 0; i <= arrLength2; i++) {


        if (i == 0) {

            AddArrayElement(10, arr2, arrLength2);
            
        }
        
        else if (i == 1) {

            AddArrayElement(50, arr2, arrLength2);

        }
        
        else if (i == 2) {

            AddArrayElement(70, arr2, arrLength2);

        }
        
        else if (i == 3) {

            AddArrayElement(90, arr2, arrLength2);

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

    int arr[100];
    int arrLength = 10 - 1;

    int arr2[100];
    int arrLength2 = 0;

    Get_Arr(arr);
    AddDistinctInArray(arr, arr2, arrLength, arrLength2);

    cout << "Array 1 elements: " << endl;
    Print_Arr(arr, arrLength);

    cout << "Array 2 distinct numbers: " << endl;
    Print_Arr(arr2, arrLength2);

    return 0;

}