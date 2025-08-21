#include <iostream>
#include <thread>
#include <vector>

using namespace std;

// Function to calculate sum of part of array
void partialSum(const vector<int>& arr, int start, int end, long long& result) {
    result = 0;
    for (int i = start; i < end; ++i) {
        result += arr[i];
    }
}

int main() {
    // Sample array
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    long long sum1 = 0, sum2 = 0;

    // Calculate mid index
    int mid = arr.size() / 2;

    // Create threads for parallel sum
    thread t1(partialSum, cref(arr), 0, mid, ref(sum1));
    thread t2(partialSum, cref(arr), mid, arr.size(), ref(sum2));

    // Wait for threads to finish
    t1.join();
    t2.join();

    // Combine results
    long long totalSum = sum1 + sum2;

    cout << "Sum of array: " << totalSum << endl;

    return 0;
}
