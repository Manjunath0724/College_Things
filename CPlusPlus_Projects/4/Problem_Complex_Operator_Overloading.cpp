// Problem 4: Operator Overloading
// Create a class 'Complex' to represent complex numbers. Overload the '+' and '-' operators
// to add and subtract two complex numbers.
#include <iostream>

using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    // Constructor
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}

    // Overload the '+' operator (as a member function)
    Complex operator+(const Complex& other) const {
        Complex result;
        result.real = real + other.real;
        result.imag = imag + other.imag;
        return result;
    }

    // Overload the '-' operator (as a member function)
    Complex operator-(const Complex& other) const {
        Complex result;
        result.real = real - other.real;
        result.imag = imag - other.imag;
        return result;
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

    // Addition using overloaded '+'
    Complex cSum = c1 + c2;
    cout << "\nSum (c1 + c2): "; cSum.display(); // Expected: 15 + 8i

    // Subtraction using overloaded '-'
    Complex cDiff = c1 - c2;
    cout << "Difference (c1 - c2): "; cDiff.display(); // Expected: 6 + 2i

    return 0;
}
