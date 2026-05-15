// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 10/02/2025, Time: 14:21

#include <iostream>
#include <cstdlib>

using namespace std;

enum enChois {SmallLtter = 1, CapitalLetter = 2, SpecialCharacter = 3, Digit = 4,};

//This function returns a lowercase letter, an uppercase letter, a special character, and a
char Print_Random_Mix (enChois Chois) {

    int Number = 0;

    switch (Chois){

        case enChois::SmallLtter:
            Number = rand () % (90 - 65 + 1) + 65;
            break;

        case enChois::CapitalLetter:
            Number = rand () % (122 - 97 + 1) + 97;
            break;

        case enChois::SpecialCharacter:
            Number = rand () % (47 - 33 + 1) + 33;
            break;

        case enChois::Digit:
            Number = rand () % (57 - 48 + 1) + 48;
            break;

    }

    return char(Number);

}

int main () {

   cout << Print_Random_Mix(enChois::SmallLtter) << endl;
   cout << Print_Random_Mix(enChois::CapitalLetter) << endl;
   cout << Print_Random_Mix(enChois::SpecialCharacter) << endl;
   cout << Print_Random_Mix(enChois::Digit) << endl;

    return 0;

}
