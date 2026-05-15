// This is the solution Problem  #1 from Algorithm-Solutions-Level2 Course 5. 
// Date: 30/12/2025, Time: 9:45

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

    if (CheckPerfectNumber(Number) == enPerfectNotPerfect::Perfect) 
    cout << Number << " is perfect. \n";
    else
    cout << Number << " is not Perfect. \n";

}

int main () {

    PrintPerfectOrNotPerfect(Read_Number("Enter Number: "));

    return 0;

}