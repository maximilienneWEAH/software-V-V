#include <iostream>
using namespace std;

// Bubble Sort Function
void bubbleSort(int arr[], int n) {

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n - 1; j++) {

            if (arr[j] > arr[j + 1]) {

                // Swap elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Function to display array
void displayArray(int arr[], int n) {

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

// Main Function
int main() {

    int arr[] = {5, 2, 8, 1, 3};

    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array before sorting: ";
    displayArray(arr, n);

    // Call Bubble Sort
    bubbleSort(arr, n);

    cout << "Array after sorting: ";
    displayArray(arr, n);

    return 0;
}
