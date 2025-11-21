// Problem 18: Nested Class (Student and Address)
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name = "Riya";
    class Address { // Nested class
    public:
        void display() const { cout << "City: Mumbai" << endl; }
    };
};

int main() {
    Student s;
    Student::Address addr; // Creating nested object
    cout << "Name: " << s.name << endl;
    addr.display();
    return 0;
}
