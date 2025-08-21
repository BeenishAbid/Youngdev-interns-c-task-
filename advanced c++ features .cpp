#include <iostream>
#include <vector>
#include <map>
#include <algorithm> // for std::sort
using namespace std;

// Template function to sort any array
template <typename T>
void sortArray(T arr[], int size) {
    sort(arr, arr + size); // STL sort
}

// Template function to display any array
template <typename T>
void displayArray(T arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Example 1: Sorting integer array
    int intArr[] = {5, 2, 9, 1, 7};
    int intSize = sizeof(intArr) / sizeof(intArr[0]);

    cout << "Original int array: ";
    displayArray(intArr, intSize);

    sortArray(intArr, intSize);

    cout << "Sorted int array: ";
    displayArray(intArr, intSize);

    // Example 2: Sorting double array
    double doubleArr[] = {3.5, 1.2, 4.8, 2.9};
    int doubleSize = sizeof(doubleArr) / sizeof(doubleArr[0]);

    cout << "\nOriginal double array: ";
    displayArray(doubleArr, doubleSize);

    sortArray(doubleArr, doubleSize);

    cout << "Sorted double array: ";
    displayArray(doubleArr, doubleSize);

    // Example 3: Using STL vector
    vector<string> names = {"Ali", "Zara", "Ahmed", "Bilal"};
    cout << "\nOriginal vector of names: ";
    for (auto &name : names) cout << name << " ";
    cout << endl;

    sort(names.begin(), names.end());

    cout << "Sorted vector of names: ";
    for (auto &name : names) cout << name << " ";
    cout << endl;

    // Example 4: Using STL map
    map<int, string> students;
    students[101] = "Ali";
    students[103] = "Zara";
    students[102] = "Ahmed";

    cout << "\nStudents in map (sorted by roll no):" << endl;
    for (auto &pair : students) {
        cout << "Roll No: " << pair.first << ", Name: " << pair.second << endl;
    }

    return 0;
}

