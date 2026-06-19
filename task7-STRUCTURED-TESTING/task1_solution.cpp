
#include <iostream>
using namespace std;

int divide(int a, int b) {
    return a / b;
}

int main() {

    int x, y;

    cout << "Enter two numbers: ";

    // Input validation
    if (!(cin >> x >> y)) {
        cout << "Invalid input!" << endl;
        return 1;
    }

    // Correct comparison operator
    if (x == 10) {
        cout << "x is 10" << endl;
    }

    // Division by zero check
    if (y == 0) {
        cout << "Error: Division by zero is not allowed." << endl;
        return 1;
    }

    int result = divide(x, y);

    int arr[5];

    // Correct loop boundary
    for (int i = 0; i < 5; i++) {
        arr[i] = i * 2;
    }

    cout << "Result: " << result << endl;

    return 0;
}
