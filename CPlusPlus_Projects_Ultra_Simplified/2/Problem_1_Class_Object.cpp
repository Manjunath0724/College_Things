// Problem 2.1: Class and Object (Student)
#include <iostream>
#include <string>
using namespace std;

class Student {
public: // Simplified data access for brevity
    int rollNo = 1;
    string name = "Alice";
    void display() const {
        cout << "Student: " << name << ", Roll: " << rollNo << endl;
    }
};

int main() {
    Student s1; // Object s1 created
    s1.display();
    return 0;
}
