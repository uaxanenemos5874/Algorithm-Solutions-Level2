// This is the solution Problem  #1 from Algorithm-Solutions-Level2 Course 5. 
// Date: 30/12/2025, Time: 9:45

#include <iostream>
#include <string>
#include <cmath>

using namespace std;

enum enPrimeNotPrime {Prime = 1 , NotPrime = 2};

int Read_Number_N (string Message) {

    int N;
    
    do {
        cout << Message << endl;
        cin >> N;

    }
    while (N <= 0);

    return N;

}

enPrimeNotPrime CheckPrimNumber (int N) {

    int M = round(N / 2);

    for (int Counter = 2; Counter <= M; Counter++) {

        if (N % Counter == 0)
        return enPrimeNotPrime::NotPrime;
        
    }

    return enPrimeNotPrime::Prime;

}

// Print All Prime Number From 1 To N
void Print_Prime_Number (int N) {

    for (int i = 1; i <= N; i++) {

        if (CheckPrimNumber(i) == enPrimeNotPrime::Prime) 
        cout << i << endl;
        
    }
}

int main () {

    Print_Prime_Number(Read_Number_N("Enter Number N:"));

    return 0;

}