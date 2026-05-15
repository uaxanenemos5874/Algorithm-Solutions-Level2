// This is the solution Problem #10 from Algorithm Level 2 Course 5.
// Date: 8/02/2025, Time: 10:04

#include <iostream>
#include <string>

using namespace std;



string Read_Name (string message) {

    string name;

    cout << message << endl;
    cin >> name;

    return name;

}

int Check_Length_Name (string name) {

    int Counter = 0;

    for (int i = 0; i <= Counter; i++) {

        if (name[i] == '\0')
            break;
        else
            Counter++;

    }

    return Counter;

}

string Encryptoin_Text (string name, int Counter, int EncryptoinKey) {

    for (int i = 0; i <= Counter; i++) {

        name[i] = char((int) name[i] + EncryptoinKey) ;

    }

    return name;

}

string Decryptoin_Text (string name, int Counter, int EncryptoinKey) {

    for (int i = 0; i <= Counter; i++) {

        name[i] = char((int) name[i] - EncryptoinKey);

    }

    return name;

}

int main () {

    const short EncryptoinKey = 2 ;

    string name = Read_Name("Enter Your Name: ");
    int Length = Check_Length_Name(name);

    cout << "Text Befor Encryptoin : " << name << endl;
    cout << "Text After Encryptoin : " << Encryptoin_Text(name, Length, EncryptoinKey) << endl;
    cout << "Text After Decryptoin : " << Decryptoin_Text(Encryptoin_Text(name, Length, EncryptoinKey), Length, EncryptoinKey) << endl;

    return 0;

}
