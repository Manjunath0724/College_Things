// Problem 25.2: Copy Constructor
// Demonstrate object copying using Copy Constructor.
#include <iostream>
#include <string>

using namespace std;

class MyClass {
private:
    int* value;
    string id;

public:
    // Default Constructor
    MyClass(int val, const string& name) : id(name) {
        value = new int(val);
        cout << id << " Constructor: Value set to " << *value << endl;
    }

    // Copy Constructor (Deep Copy)
    // Invoked when an object is initialized from another object (e.g., MyClass n2 = n1)
    MyClass(const MyClass& other) : id(other.id + "_copy") {
        // Perform a DEEP COPY: allocate new memory and copy the content
        value = new int(*other.value);
        cout << id << " Copy Constructor: Deep copied value " << *value << endl;
    }

    // Destructor
    ~MyClass() {
        if (value) {
            cout << id << " Destructor: Deleting value " << *value << endl;
            delete value;
        }
    }

    void display() const {
        cout << id << " Current Value: " << *value << " at address " << value << endl;
    }

    void setValue(int val) {
        *value = val;
    }
};

int main() {
    // 1. Original object
    MyClass obj1(100, "obj1");
    obj1.display();

    // 2. Initialization using Copy Constructor (MyClass obj2 = obj1)
    // This calls the Copy Constructor, not the Assignment Operator.
    MyClass obj2 = obj1;
    obj2.display();

    // 3. Prove Deep Copy
    // Change the value in obj1's memory
    obj1.setValue(999);

    cout << "\nAfter changing obj1's value to 999:" << endl;
    obj1.display(); // Should be 999
    obj2.display(); // Should still be 100 (because it's a deep copy)

    return 0;
}
