#include <iostream>
using namespace std;
long long factorial(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}
int main() {
    int testCases[3] = {5, 0, -3};
    for (int i = 0; i < 3; i++) {
        int n = testCases[i];
        cout << "Testing n = " << n << endl;
        if (n < 0) {
            cout << "Error: Factorial is not defined for negative numbers."
                 << endl;
        }
        else {
            cout << "Factorial: " << factorial(n) << endl;
        }
        cout << "" << endl;
    }

    return 0;
}
