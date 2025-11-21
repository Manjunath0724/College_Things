// Problem 20: Assignment Operator Overloading
// Create a class 'number' that overloads the assignment operator '=' to copy one number object to another safely.
#include <iostream>

using namespace std;

class Number {
private:
    int* data; // Pointer to dynamically allocated memory

public:
    // Constructor
    Number(int val) {
        data = new int(val);
        cout << "Constructor: Created object with value " << *data << endl;
    }

    // Copy Constructor (Needed for safe initialization)
    Number(const Number& other) {
        data = new int(*other.data);
        cout << "Copy Constructor: Copied value " << *data << endl;
    }

    // Destructor
    ~Number() {
        if (data != nullptr) {
            cout << "Destructor: Deleting data with value " << *data << endl;
            delete data;
            data = nullptr;
        }
    }

    // Overload the Assignment Operator '=' (Deep Copy implementation)
    Number& operator=(const Number& other) {
        cout << "\nAssignment Operator (=) called." << endl;
        // 1. Self-Assignment Check: Prevents deleting own data if assigning object to itself (n1 = n1)
        if (this != &other) {
            // 2. Deep Copy Logic: Delete old resource, allocate new one, copy data
            delete data; // Delete the old resource pointed to by 'this' object
            data = new int(*other.data); // Allocate new memory and copy data from 'other'
            cout << "Value copied: " << *data << endl;
        } else {
            cout << "Self-assignment detected, skipping copy." << endl;
        }

        return *this; // Return reference to the current object
    }

    void display() const {
        if (data) cout << "Current Value: " << *data << endl;
    }

    // Helper to change value
    void setValue(int val) {
        if (data) *data = val;
    }
};

int main() {
    // 1. Initialization (calls constructor)
    Number n1(100);
    Number n2(200);

    // 2. Assignment (calls overloaded operator=)
    cout << "\n--- Performing Assignment (n1 = n2) ---" << endl;
    n1 = n2; // n1's old data (100) is deleted, n2's data (200) is copied

    n1.display();
    n2.display();

    // 3. Prove deep copy: Change n2's value
    n2.setValue(999);
    cout << "\nAfter changing n2's value:" << endl;
    n1.display(); // Should still be 200
    n2.display(); // Should be 999

    return 0;
}
