// Problem 26.2: Operator Overloading
// Overload '+' for Complex numbers (similar to P4, but only focusing on addition).
#include <iostream>

using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    // Constructor
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}

    // Overload the '+' operator (as a non-member friend function for flexibility)
    friend Complex operator+(const Complex& c1, const Complex& c2);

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

// Definition of the friend operator function
Complex operator+(const Complex& c1, const Complex& c2) {
    // Access private members of c1 and c2
    return Complex(c1.real + c2.real, c1.imag + c2.imag);
}

int main() {
    Complex c1(7.1, 2.3);
    Complex c2(3.4, 4.5);

    cout << "Complex Number 1: "; c1.display();
    cout << "Complex Number 2: "; c2.display();

    // Addition using overloaded '+'
    Complex cSum = c1 + c2; // Equivalent to: operator+(c1, c2)
    cout << "\nSum (c1 + c2): "; cSum.display(); // Expected: 10.5 + 6.8i

    return 0;
}
