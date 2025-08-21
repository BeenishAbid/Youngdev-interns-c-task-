#include <iostream>
using namespace std;

// Define a class
class Student {
private:
    string name;
    int age;

public:
    // Constructor
    Student(string n, int a) {
        name = n;
        age = a;
    }

    // Method to set values
    void setValues(string n, int a) {
        name = n;
        age = a;
    }

    // Method to display values
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    // Create object using constructor
    Student s1("Beenish fatima", 20);

    cout << "Initial values:" << endl;
    s1.display();

    // Change values using method
    s1.setValues("Beenish Abid", 22);

    cout << "\nUpdated values:" << endl;
    s1.display();

    return 0;
}

