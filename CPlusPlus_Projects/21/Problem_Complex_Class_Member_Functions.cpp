// Problem 21: Complex Class Member Functions
// Implement member functions for addition, subtraction, and display of complex numbers.
#include <iostream>

using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    // Constructor
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}

    // Member function for addition: returns a new Complex object
    Complex add(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }

    // Member function for subtraction: returns a new Complex object
    Complex subtract(const Complex& other) const {
        return Complex(real - other.real, imag - other.imag);
    }

    // Display function
    void display() const {
        cout << real;
        if (imag >= 0) {
            cout << " + " << imag << "i";
        } else {
            cout << " - " << -imag << "i";
        }
        cout << endl;
    }
};

int main() {
    Complex c1(10.5, 5.0);
    Complex c2(4.5, 3.0);

    cout << "Complex Number 1: "; c1.display();
    cout << "Complex Number 2: "; c2.display();

    // Addition using member function add()
    Complex cSum = c1.add(c2);
    cout << "\nSum (c1.add(c2)): "; cSum.display(); // Expected: 15 + 8i

    // Subtraction using member function subtract()
    Complex cDiff = c1.subtract(c2);
    cout << "Difference (c1.subtract(c2)): "; cDiff.display(); // Expected: 6 + 2i

    return 0;
}
