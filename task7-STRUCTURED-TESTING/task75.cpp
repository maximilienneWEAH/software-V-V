#include <iostream>
using namespace std;
void sort(int arr[], int n) {
for (int i = 0; i < n; i++) {
for (int j = i + 1; j < n; j++) {
if (arr[i] > arr[j]) {
int temp = arr[i];
arr[i] = arr[j];
arr[j] = temp;
}
}
}
}
int main() {
int arr[] = {1, 2, 5, 9};
int n = 4;
sort(arr, n);
for (int i = 0; i < n; i++)
cout << arr[i] << " ";
return 0;
}
