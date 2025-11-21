// Problem 11.2: Single Inheritance (Student -> Result)
// Demonstrate single inheritance by creating an object of Result and displaying the student's total marks.
#include <iostream>
#include <string>

using namespace std;

// Base class: Student
class Student {
protected:
    int rollNo;
    string name;
public:
    void getDetails() { // Member function: getDetails() to read details
        cout << "Enter Roll No: "; cin >> rollNo;
        cout << "Enter Name: "; cin.ignore(); getline(cin, name);
    }
    void displayStudent() const {
        cout << "Roll No: " << rollNo << ", Name: " << name;
    }
};

// Derived class: Result (Single Inheritance from Student)
class Result : public Student {
private:
    int marks1, marks2, marks3;
    int total;
public:
    // Member function: calculateTotal()
    void calculateTotal() {
        cout << "Enter Marks 1, 2, 3: ";
        cin >> marks1 >> marks2 >> marks3;
        total = marks1 + marks2 + marks3;
    }

    // Member function: displayResult()
    void displayResult() const {
        cout << "\n--- Student Result ---" << endl;
        displayStudent(); // Accessing base class member function
        cout << "\nMarks: " << marks1 << ", " << marks2 << ", " << marks3 << endl;
        cout << "TOTAL MARKS: " << total << endl;
    }
};

int main() {
    // Creating an object of the derived class
    Result finalResult;

    // Call base class function
    finalResult.getDetails();

    // Call derived class function
    finalResult.calculateTotal();

    // Display the final result
    finalResult.displayResult();

    return 0;
}
