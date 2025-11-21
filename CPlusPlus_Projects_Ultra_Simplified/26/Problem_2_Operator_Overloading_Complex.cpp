// Problem 26.2: Operator Overloading ('+') for Complex
#include <iostream>
using namespace std;

class Complex {
private: int r, i;
public:
    Complex(int real=0, int imag=0) : r(real), i(imag) {}
    // Overload +
    Complex operator+(const Complex& other) const {
        return Complex(r + other.r, i + other.i);
    }
    void display() const { cout << r << " + " << i << "i" << endl; }
};

int main() {
    Complex c1(1, 2);
    Complex c2(3, 4);
    Complex sum = c1 + c2;
    cout << "Sum: "; sum.display();
    return 0;
}
