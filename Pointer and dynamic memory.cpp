#include <iostream>
using namespace std;

int main() {
    int size;

    // Ask user for array size
    cout << "Enter the number of elements: ";
    cin >> size;

    // Dynamically allocate memory for an integer array
    int* arr = new int[size];

    // Input values into the array
    cout << "Enter " << size << " integers:\n";
    for (int i = 0; i < size; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];
    }

    // Print array values
    cout << "\nYou entered:\n";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    // Free allocated memory
    delete[] arr;

    cout << "\nMemory deallocated successfully!\n";
    return 0;
}

