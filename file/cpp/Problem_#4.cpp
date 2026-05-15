// This is the solution Problem  #1 from Algorithm-Solutions-Level2 Course 5. 
// Date: 1/1/2026, Time: 10:41

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

enum enPerfectNotPerfect {Perfect = 1 , NotPerfect = 2};

int Read_Number (string Message) {

    int Number;
    
    do {
        cout << Message << endl;
        cin >> Number;

    }
    while (Number <= 0);

    return Number;

}

enPerfectNotPerfect CheckPerfectNumber (int Number) {

    int Sum = 0;
    int M = round(Number / 2);

    for (int i = 1; i <= M; i++) {

        if (Number % i == 0) 
        Sum += i;
        else
        continue;


    }

    if (Sum == Number)
    return enPerfectNotPerfect::Perfect;
    else
    return enPerfectNotPerfect::NotPerfect;

}

void PrintPerfectOrNotPerfect (int Number) {

    for (int j = 1; j <= Number; j++) {

        if (CheckPerfectNumber(j) == enPerfectNotPerfect::Perfect) 
        cout << j << " is perfect. \n";
        else
        cout << j << " is not Perfect. \n";

    }

}

int main () {

    PrintPerfectOrNotPerfect(Read_Number("Enter Number: "));

    return 0;

}