// Problem 23.1: Abstract class Shape with derived classes Rectangle and Circle implementing area().
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// Abstract Base Class
class Shape {
public:
    // Pure virtual function
    virtual double area() const = 0;

    // Common function
    void displayMessage() const {
        cout << "Calculating area for a shape." << endl;
    }

    virtual ~Shape() = default;
};

// Derived Class 1: Rectangle
class Rectangle : public Shape {
private:
    double length;
    double width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}

    // Implementation of pure virtual function
    double area() const override {
        return length * width;
    }
};

// Derived Class 2: Circle
class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}

    // Implementation of pure virtual function
    double area() const override {
        const double PI = 3.1415926535;
        return PI * radius * radius;
    }
};

int main() {
    // Shape* s1 = new Shape(); // ERROR: Cannot instantiate abstract class

    Shape* rect = new Rectangle(5.0, 4.0);
    Shape* circ = new Circle(3.0);

    cout << fixed << setprecision(2);
    cout << "Rectangle Area (5x4): " << rect->area() << endl; // Expected: 20.00
    cout << "Circle Area (Radius 3): " << circ->area() << endl; // Expected: 28.27

    delete rect;
    delete circ;

    return 0;
}
