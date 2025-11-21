// Problem 5.1: Multilevel Inheritance
// Implement a program to create a student class from which to derive test class
// and from test class derive result class.
#include <iostream>
#include <string>

using namespace std;

// Base Class 1: Student
class Student {
protected:
    int rollNo;
    string name;
public:
    Student(int r, const string& n) : rollNo(r), name(n) {}
    void displayStudent() const {
        cout << "Roll No: " << rollNo << ", Name: " << name;
    }
};

// Derived Class 1: Test (inherits from Student)
class Test : public Student {
protected:
    int mark1, mark2;
public:
    Test(int r, const string& n, int m1, int m2)
        : Student(r, n), mark1(m1), mark2(m2) {}
    void displayTest() const {
        cout << ", Marks: [" << mark1 << ", " << mark2 << "]";
    }
    int getTotalMarks() const { return mark1 + mark2; }
};

// Derived Class 2: Result (inherits from Test) -> Multilevel Inheritance
class Result : public Test {
private:
    int totalMarks;
public:
    Result(int r, const string& n, int m1, int m2)
        : Test(r, n, m1, m2), totalMarks(getTotalMarks()) {}

    void displayResult() const {
        cout << "\n--- Final Result ---" << endl;
        displayStudent();
        displayTest();
        cout << ", Total: " << totalMarks << endl;
    }
};

int main() {
    Result studentResult(101, "Alice Smith", 85, 92);
    studentResult.displayResult();

    // Demonstrate the multilevel structure:
    // Result object contains Student part and Test part.

    return 0;
}
