// Problem 7.1: Multiple Inheritance for Educational Institute Database
// Implement a program to perform multiple inheritance.
#include <iostream>
#include <string>

using namespace std;

// Base Class 1
class Person {
protected:
    string name;
    int age;
public:
    Person(const string& n, int a) : name(n), age(a) {}
    void displayPerson() const {
        cout << "Name: " << name << ", Age: " << age;
    }
};

// Base Class 2
class AcademicDetails {
protected:
    string department;
    string employeeID;
public:
    AcademicDetails(const string& dept, const string& id) : department(dept), employeeID(id) {}
    void displayAcademic() const {
        cout << ", Dept: " << department << ", ID: " << employeeID;
    }
};

// Derived Class (Multiple Inheritance)
class Professor : public Person, public AcademicDetails {
private:
    string specialization;
public:
    Professor(const string& n, int a, const string& dept, const string& id, const string& spec)
        : Person(n, a), AcademicDetails(dept, id), specialization(spec) {}

    void displayProfessor() const {
        cout << "\n--- Professor Details (Multiple Inheritance) ---" << endl;
        displayPerson();
        displayAcademic();
        cout << ", Specialization: " << specialization << endl;
    }
};

int main() {
    Professor p1("Dr. Anya Sharma", 45, "Computer Science", "CS9001", "AI/ML");
    p1.displayProfessor();

    return 0;
}
