#include <iostream>
using namespace std;

double withdraw(double balance, double amount) {
    if (amount <= 0) {
    cout << "Invalid amount" << endl;
}
else if (amount > balance) {
    cout << "Insufficient funds" << endl;
}
else {
    balance -= amount;
}

    return balance;
}
int main() {
double balance = 1000;
double amount;
cout << "Enter amount to withdraw: ";
cin >> amount;
balance = withdraw(balance, amount);
cout << "Remaining balance: " << balance << endl;
return 0;
}
