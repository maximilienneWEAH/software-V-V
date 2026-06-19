#include <iostream>
using namespace std;
bool isValidPassword(string pass) {

    if (pass.length() < 6)
        return false;

    if (pass == "password")
        return false;

    return true;
}


int main() {
string pass;
cout << "Enter password: ";
cin >> pass;
if (isValidPassword(pass))
cout << "Valid password" << endl;
else
cout << "Invalid password" << endl;
return 0;
}
