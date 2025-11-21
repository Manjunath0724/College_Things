// Problem 19.2: Function Overloading (Area of Shapes)
#include <iostream>
using namespace std;

double area(double side) { return side * side; } // Square
double area(double l, double w) { return l * w; } // Rectangle

int main() {
    cout << "Square (5): " << area(5.0) << endl;
    cout << "Rectangle (5x10): " << area(5.0, 10.0) << endl;
    return 0;
}
