// Problem 19.2: Function Overloading (Area of Different Shapes)
#include <iostream>
#include <cmath>

using namespace std;

// Function to find area of a Circle
double area(double radius) {
    cout << "Area (Circle) function called." << endl;
    const double PI = 3.1415926535;
    return PI * radius * radius;
}

// Function to find area of a Rectangle
double area(double length, double width) {
    cout << "Area (Rectangle) function called." << endl;
    return length * width;
}

// Function to find area of a Triangle (using base and height)
double area(double base, double height, bool isTriangle) {
    cout << "Area (Triangle) function called." << endl;
    return 0.5 * base * height;
}

int main() {
    // 1. Calculate area of a circle
    double r = 5.0;
    cout << "Area of Circle (Radius " << r << "): " << area(r) << endl << endl;

    // 2. Calculate area of a rectangle
    double l = 4.0, w = 6.0;
    cout << "Area of Rectangle (L=" << l << ", W=" << w << "): " << area(l, w) << endl << endl;

    // 3. Calculate area of a triangle (using the third dummy parameter to distinguish)
    double b = 10.0, h = 5.0;
    cout << "Area of Triangle (Base=" << b << ", H=" << h << "): " << area(b, h, true) << endl;

    return 0;
}
