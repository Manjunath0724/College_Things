// Problem 4: Overload '+' and '-' Operators for Complex Numbers
#include <iostream>
using namespace std;

class Complex {
private:
    int r, i;
public:
    Complex(int real = 0, int imag = 0) : r(real), i(imag) {}

    Complex operator+(const Complex& other) const {
        return Complex(r + other.r, i + other.i);
    }
    Complex operator-(const Complex& other) const {
        return Complex(r - other.r, i - other.i);
    }

    void display() const {
        cout << r << " + " << i << "i" << endl;
    }
};

int main() {
    Complex c1(3, 2);
    Complex c2(1, 4);
    Complex sum = c1 + c2;
    Complex diff = c1 - c2;
    cout << "Sum: "; sum.display(); // 4 + 6i
    cout << "Diff: "; diff.display(); // 2 + -2i
    return 0;
}
