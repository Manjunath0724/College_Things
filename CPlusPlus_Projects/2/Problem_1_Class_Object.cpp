// Problem 2.1: Class and Object
// Create class Student with rollNo, name, and mark.
#include <iostream>
#include <string>

using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float mark;

    // Member function to get data
    void get_data() {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Name: ";
        cin.ignore(); // Consume the newline left by cin >> rollNo
        getline(cin, name);
        cout << "Enter Mark: ";
        cin >> mark;
    }

    // Member function to display data
    void display_data() const {
        cout << "\n--- Student Details ---" << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Mark: " << mark << endl;
    }
};

int main() {
    Student s1; // Create an object of the Student class

    s1.get_data();
    s1.display_data();

    return 0;
}
