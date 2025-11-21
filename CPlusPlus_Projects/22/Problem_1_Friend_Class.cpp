// Problem 22.1: Friend Class
// Use friend class Calculator to access Rectangle's private data.
#include <iostream>

using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) : length(l), width(w) {}

    // Declare Calculator as a friend class
    // All member functions of Calculator can access private/protected members of Rectangle
    friend class Calculator;

    void display() const {
        cout << "Rectangle: Length=" << length << ", Width=" << width << endl;
    }
};

class Calculator {
public:
    // This function can access Rectangle's private members (length, width)
    double calculateArea(const Rectangle& r) const {
        cout << "Calculator is accessing Rectangle's private members..." << endl;
        return r.length * r.width; // Direct access to r.length and r.width
    }

    // This function can access Rectangle's private members (length, width)
    double calculatePerimeter(const Rectangle& r) const {
        return 2 * (r.length + r.width); // Direct access
    }
};

int main() {
    Rectangle rect(10.0, 5.0);
    Calculator calc;

    rect.display();

    double area = calc.calculateArea(rect);
    double perimeter = calc.calculatePerimeter(rect);

    cout << "Area calculated by Friend Class: " << area << endl;
    cout << "Perimeter calculated by Friend Class: " << perimeter << endl;

    return 0;
}
