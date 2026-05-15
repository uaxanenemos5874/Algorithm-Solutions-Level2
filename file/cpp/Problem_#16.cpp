// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 6/02/2025, Time: 10:28

#include <iostream>
#include <string>
#include <fstream> // استعملتها لحفظ كلمات في ملف txt.

using namespace std;

void Print_All_Words () {

   ofstream MyFile("Woeds.txt");

   if (MyFile.is_open()) {

       for (int i = 65; i <= 90; i++) {

           for (int j = 65; j <= 90; j++) {

               for (int d = 65; d <= 90; d++) {

                   MyFile << char(i) << char(j) << char(d) << endl;


                   }

            }

        }

        MyFile.close();
        cout << "Done! All words saved in 'Words.txt'" << endl;

   }
        else {

            cout << "Error: Could not open the file." << endl;

        }




}

int main () {

    Print_All_Words();

    return 0;
}


