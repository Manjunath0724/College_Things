// Problem 3.1: Array of Student Objects and Highest Average
// Create an array of student objects, read details for n students, and display the student with the highest average.
#include <iostream>
#include <string>
#include <iomanip>
#include <vector>
#include <algorithm> // For std::max_element

using namespace std;

class Student {
private:
    int rollNo;
    string name;
    int marks1, marks2, marks3;

public:
    // 1. Default constructor
    Student() : rollNo(0), name("N/A"), marks1(0), marks2(0), marks3(0) {}

    // 2. Parameterized constructor
    Student(int r, string n, int m1, int m2, int m3)
        : rollNo(r), name(n), marks1(m1), marks2(m2), marks3(m3) {}

    // Input function
    void inputDetails() {
        cout << "Enter Roll No: "; cin >> rollNo;
        cout << "Enter Name: "; cin.ignore(); getline(cin, name);
        cout << "Enter Marks 1: "; cin >> marks1;
        cout << "Enter Marks 2: "; cin >> marks2;
        cout << "Enter Marks 3: "; cin >> marks3;
    }

    // 3. calculateTotal() - returns total marks
    int calculateTotal() const {
        return marks1 + marks2 + marks3;
    }

    // 4. calculateAverage() - returns average marks
    float calculateAverage() const {
        return (float)calculateTotal() / 3.0f;
    }

    // 5. display() displays student details and results
    void display() const {
        cout << left << setw(10) << rollNo
             << setw(20) << name
             << setw(10) << marks1
             << setw(10) << marks2
             << setw(10) << marks3
             << setw(10) << calculateTotal()
             << fixed << setprecision(2) << calculateAverage() << endl;
    }

    // Overload the < operator to compare students by average for max_element
    bool operator<(const Student& other) const {
        return calculateAverage() < other.calculateAverage();
    }
};

int main() {
    int n;
    cout << "Enter the number of students (n): ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of students." << endl;
        return 1;
    }

    // Create a vector (dynamic array) of Student objects
    vector<Student> students(n);

    // Read details for all students
    for (int i = 0; i < n; ++i) {
        cout << "\nEntering details for Student " << i + 1 << ":" << endl;
        students[i].inputDetails();
    }

    // Display all student details
    cout << "\n--- ALL STUDENT RESULTS ---" << endl;
    cout << left << setw(10) << "Roll No"
         << setw(20) << "Name"
         << setw(10) << "M1"
         << setw(10) << "M2"
         << setw(10) << "M3"
         << setw(10) << "Total"
         << "Average" << endl;
    for (const auto& s : students) {
        s.display();
    }

    // Find the student with the highest average using std::max_element
    auto highestAvgStudent = max_element(students.begin(), students.end());

    cout << "\n--- STUDENT WITH THE HIGHEST AVERAGE ---" << endl;
    cout << "Name: " << highestAvgStudent->name << ", Average: "
         << fixed << setprecision(2) << highestAvgStudent->calculateAverage() << endl;

    return 0;
}
