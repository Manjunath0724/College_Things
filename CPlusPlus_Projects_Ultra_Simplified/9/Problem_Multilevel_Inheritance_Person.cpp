// Problem 9: Multilevel Inheritance (Person -> Employee -> Salary)
#include <iostream>
#include <string>
using namespace std;

class Person {
protected: string name = "Kiran";
};
class Employee : public Person {
protected: string id = "E400";
};
class Salary : public Employee {
private: double basic = 1000.0;
public:
    void calculateNet() {
        double net = basic * 1.2;
        cout << name << " (ID: " << id << ") Net Salary: $" << net << endl;
    }
};

int main() {
    Salary emp1;
    emp1.calculateNet();
    return 0;
}
