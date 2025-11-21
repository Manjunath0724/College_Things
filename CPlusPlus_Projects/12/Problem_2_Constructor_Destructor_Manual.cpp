// Problem 12.2: Constructor/Destructor and Object Creation
// Implement a program to define a Student class. To show manual and automatic object creation and destruction.
#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
public:
    Student(const string& n) : name(n) {
        cout << "CONSTRUCTOR called for Student: " << name << endl;
    }

    ~Student() {
        cout << "DESTRUCTOR called for Student: " << name << endl;
    }

    void display() const {
        cout << "Student object " << name << " is active." << endl;
    }
};

void local_scope_demo() {
    cout << "\n--- Entering local_scope_demo() ---" << endl;
    // Automatic Object Creation (Stack Allocation)
    // Destructor is called automatically when 's_auto' goes out of scope.
    Student s_auto("Stack_Student");
    s_auto.display();
    cout << "--- Exiting local_scope_demo() ---" << endl;
}
// Stack_Student destructor is called here.

int main() {
    // Automatic Object Creation (Stack Allocation)
    Student s_main("Main_Stack_Student");

    local_scope_demo();

    // Manual Object Creation (Heap Allocation)
    // Destructor MUST be called manually using 'delete'.
    Student* s_manual = new Student("Heap_Student");
    s_manual->display();

    cout << "\nPerforming manual destruction (delete s_manual)..." << endl;
    delete s_manual; // Manual destruction using delete
    s_manual = nullptr;

    cout << "\nEnd of main function." << endl;
    // Main_Stack_Student destructor is called automatically here.

    return 0;
}
