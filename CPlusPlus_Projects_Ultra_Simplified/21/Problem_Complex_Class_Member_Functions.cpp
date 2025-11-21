// Problem 21: Complex Class Member Functions (Addition)
#include <iostream>
using namespace std;

class Complex {
private: int r, i;
public:
    Complex(int real=0, int imag=0) : r(real), i(imag) {}
    // Member function
    Complex add(const Complex& other) const {
        return Complex(r + other.r, i + other.i);
    }
    void display() const {
        cout << r << " + " << i << "i" << endl;
    }
};

int main() {
    Complex c1(2, 3);
    Complex c2(4, 1);
    Complex sum = c1.add(c2);
    cout << "Sum: "; sum.display(); // 6 + 4i
    return 0;
}
