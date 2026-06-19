#include <iostream>
using namespace std;

// Function for addition
float add(float a, float b) {
    return a + b;
}

// Function for subtraction
float subtract(float a, float b) {
    return a - b;
}

// Function for multiplication
float multiply(float a, float b) {
    return a * b;
}

// Function for division
float divide(float a, float b) {

    if (b == 0) {
        cout << "Error: Division by zero is not allowed!" << endl;
        return 0;
    }

    return a / b;
}

int main() {

    float x, y;
    int choice;
    char again = 'y';

    while (again == 'y' || again == 'Y') {
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        // Validate choice
        if (choice < 1 || choice > 4) {
            cout << "Invalid choice!" << endl;
        }

        else {

            cout << "Enter first number: ";
            cin >> x;

            cout << "Enter second number: ";
            cin >> y;

            switch (choice) {

                case 1:
                    cout << "Result = " << add(x, y) << endl;
                    break;

                case 2:
                    cout << "Result = " << subtract(x, y) << endl;
                    break;

                case 3:
                    cout << "Result = " << multiply(x, y) << endl;
                    break;

                case 4:
                    cout << "Result = " << divide(x, y) << endl;
                    break;
            }
        }

        cout << "\nDo you want to perform another operation? (y/n): ";
        cin >> again;
    }

    cout << "\nCalculator closed successfully." << endl;

    return 0;
}
