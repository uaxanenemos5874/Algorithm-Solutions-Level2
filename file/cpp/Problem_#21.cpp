// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 10/02/2025, Time: 5:57


#include <iostream>
#include <string>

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

void Print_Key (string Key, int Number) {

    for (int i = 1; i <= Number; i++) {

        cout << "Key [" << i << "] " << Get_Key ()<< endl;

    }

}

int main () {

    srand((unsigned)time(NULL));

    Print_Key(Get_Key(), ReadPositiveNumber("Enter Of Many Kye: "));

    return 0;

}
