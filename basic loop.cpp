#include <iostream>
using namespace std;

int main() {
    // For loop: print numbers from 1 to 10
    cout << "Numbers from 1 to 10 using for loop:" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
    }
    cout << endl;

    // While loop: sum numbers from 1 to 10
    int sum = 0;
    int num = 1;
    while (num <= 10) {
        sum += num;
        num++;
    }

    cout << "Sum of numbers from 1 to 10 using while loop: " << sum << endl;

    return 0;
}
