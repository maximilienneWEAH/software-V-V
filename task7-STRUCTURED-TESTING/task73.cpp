#include <iostream>
using namespace std;
int main() {
int n;
cout << "Enter size: ";
cin >> n;
if (n > 10 || n <= 0) {
    cout << "Invalid size" << endl;
    return 1;
}
int arr[10];
for (int i = 0; i < n; i++) {
    arr[i] = i * 2;
}
for (int i = 0; i < n; i++) {
cout << arr[i] << " ";
}
return 0;
}
