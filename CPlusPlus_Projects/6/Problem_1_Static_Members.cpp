// Problem 6.1: Static Data Member and Member Function
// Implement a program to show static data member access and static member function access.
#include <iostream>

using namespace std;

class Counter {
private:
    // Static data member: shared by all objects of the class
    static int objectCount;
    int id;
public:
    // Constructor increments the shared count
    Counter() {
        objectCount++;
        id = objectCount;
        cout << "Object with ID " << id << " created." << endl;
    }

    // Static member function: can only access static members
    static void displayCount() {
        cout << "\nTotal active objects: " << objectCount << endl;
        // Cannot access 'id' here: cout << id; // Error!
    }

    void displayID() const {
        cout << "This object's ID: " << id << endl;
    }
};

// Initialize the static data member outside the class definition
// This is mandatory for static data members.
int Counter::objectCount = 0;

int main() {
    // Access the static member function directly using the class name and scope resolution operator ::
    Counter::displayCount();

    Counter c1;
    Counter c2;
    Counter c3;

    c1.displayID();

    // Access the static member function again
    cout << "\nAfter creating three objects:" << endl;
    Counter::displayCount();

    // Note: It can also be called via an object (c1.displayCount()), but using the class name is preferred.

    return 0;
}
