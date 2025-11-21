// Problem 23.2: Implement a program to define a Student class with attributes, input and display member functions.
#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    int marks;

public:
    // Member function to input student details
    void inputDetails() {
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Roll Number: ";
        cin >> rollNumber;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    // Member function to display student details
    void displayDetails() const {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1;

    cout << "Please input details for the student:" << endl;
    s1.inputDetails();
    s1.displayDetails();

    return 0;
}
