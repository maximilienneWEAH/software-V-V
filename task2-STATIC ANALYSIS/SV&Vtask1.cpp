#include <iostream>
using namespace std;

int divide (int a, int b) {
    return a / b;
}

int main () {

    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    if (x = 10) {
        cout << "x is 10" << endl;
    }

    int result = divide(x, y);

    int arr[5];

    for (int i = 0; i <= 5; i++) {
        arr[i] = i * 2;
    }

    cout << "Result: " << result << endl;

    return 0;
}
