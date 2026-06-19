#include <iostream>
using namespace std;

string username = "admin";
string password = "1234";

int main(){
string  u, p;
cout<< "Username: ";
cin>> u;
cout<<"Password: ";
cin>> p;

if(u == username && p == password){
cout<< "Login sucessful" << endl;
} else {
cout<< "Login failed" << endl;
}
return 0;
}
