#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("input.txt"); // File to read from
    string line;

    if (!inputFile) {
        cout << "Error: Could not open input.txt" << endl;
        return 1;
    }

    cout << "Reading from file:" << endl;
    while (getline(inputFile, line)) {
        cout << line << endl;
    }

    inputFile.close();
    return 0;
}

