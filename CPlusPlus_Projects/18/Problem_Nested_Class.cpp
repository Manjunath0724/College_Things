// Problem 18: Nested Class
// Create a class Student having roll number and name. Inside it, define a nested class Address
// with city and state. Create an object of a nested class through Student and display both.
#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    int rollNumber;
    string name;

public:
    Student(int r, const string& n) : rollNumber(r), name(n) {}

    // 1. Define the nested class (Address)
    class Address {
    private:
        string city;
        string state;
    public:
        Address(const string& c, const string& s) : city(c), state(s) {}

        void displayAddress() const {
            cout << "City: " << city << ", State: " << state << endl;
        }

        // The nested class can access the outer class's static members, but not non-static members.
        // It has its own independent scope.
    };

    void displayStudentInfo() const {
        cout << "\n--- Student Info ---" << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {
    Student s1(105, "Rahul Kumar");

    // 2. Create an object of the nested class through the outer class scope
    // Use the scope resolution operator (::)
    Student::Address studentAddress("Bangalore", "Karnataka");

    s1.displayStudentInfo();
    cout << "\n--- Address Info ---" << endl;
    studentAddress.displayAddress();

    return 0;
}
