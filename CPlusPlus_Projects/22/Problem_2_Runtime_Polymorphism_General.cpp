// Problem 22.2: Runtime Polymorphism (General)
// Write a program to demonstrate runtime polymorphism (similar to P17, but with a different example).
#include <iostream>

using namespace std;

// Base Class: Shape
class Shape {
public:
    // Virtual function for drawing
    virtual void draw() const {
        cout << "Drawing a generic Shape." << endl;
    }
    virtual ~Shape() = default;
};

// Derived Class 1: Circle
class Circle : public Shape {
public:
    void draw() const override {
        cout << "Drawing a Circle." << endl;
    }
};

// Derived Class 2: Square
class Square : public Shape {
public:
    void draw() const override {
        cout << "Drawing a Square." << endl;
    }
};

int main() {
    // Array of Base Class Pointers (to hold different Derived Class Objects)
    Shape* shapes[3];

    shapes[0] = new Circle();
    shapes[1] = new Square();
    shapes[2] = new Circle();

    cout << "--- Polymorphic Call to draw() ---" << endl;
    for (int i = 0; i < 3; ++i) {
        // The call to draw() is dynamically bound at runtime
        // based on the actual object the pointer is holding.
        shapes[i]->draw();
    }

    // Cleanup
    for (int i = 0; i < 3; ++i) {
        delete shapes[i];
    }

    return 0;
}
