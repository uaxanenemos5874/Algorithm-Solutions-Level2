// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 9/02/2025, Time: 14:33

#include <iostream>
#include <cstdlib>

using namespace std;

int Random_Number (int From, int To) {

    int RandomNumber;
    RandomNumber = rand () % (To - From + 1) + From;

    return RandomNumber;

}

int main () {

  srand((unsigned)time(NULL));

  cout << Random_Number(1,10) << endl;
  cout << Random_Number(1,10) << endl;
  cout << Random_Number(1,10) << endl;

    return 0;

}

