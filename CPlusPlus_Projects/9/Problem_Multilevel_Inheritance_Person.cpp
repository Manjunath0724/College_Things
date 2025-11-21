// Problem 9: Multilevel Inheritance: Person -> Employee -> Salary
// Create an object of Salary and display complete details of the employee with the net salary.
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Base class: Person
class Person {
protected:
    string name;
    int age;
public:
    Person(const string& n, int a) : name(n), age(a) {}
    void displayPerson() const {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

// Derived class 1: Employee (from Person)
class Employee : public Person {
protected:
    string empId;
    string designation;
public:
    Employee(const string& n, int a, const string& id, const string& des)
        : Person(n, a), empId(id), designation(des) {}
    void displayEmployee() const {
        displayPerson();
        cout << "Employee ID: " << empId << ", Designation: " << designation << endl;
    }
};

// Derived class 2: Salary (from Employee) - Multilevel Inheritance
class Salary : public Employee {
private:
    double basic;
    double hra;
    double da;
    double netSalary;

public:
    Salary(const string& n, int a, const string& id, const string& des, double b, double h, double d)
        : Employee(n, a, id, des), basic(b), hra(h), da(d) {
        calculateNetSalary(); // Calculate net salary upon object creation
    }

    // Member function: calculateNetSalary()
    void calculateNetSalary() {
        netSalary = basic + hra + da;
    }

    void displayCompleteDetails() const {
        cout << "\n--- Employee Salary Details (Multilevel Inheritance) ---" << endl;
        displayEmployee(); // Calls Person::displayPerson() inside
        cout << fixed << setprecision(2);
        cout << "Basic Salary: $" << basic << endl;
        cout << "HRA: $" << hra << ", DA: $" << da << endl;
        cout << "----------------------------------------" << endl;
        cout << "NET SALARY: $" << netSalary << endl;
        cout << "----------------------------------------" << endl;
    }
};

int main() {
    // Create an object of Salary
    Salary emp1("Jane Doe", 30, "E1001", "Senior Developer", 50000.0, 10000.0, 5000.0);

    // Display complete details
    emp1.displayCompleteDetails();

    return 0;
}
