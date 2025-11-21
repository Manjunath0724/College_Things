// Problem 1.4: Functions
// Calculate area of a circle using a user-defined function.
#include <iostream>
#include <cmath> // For M_PI (or define PI manually)

using namespace std;

// Function to calculate the area of a circle
double calculateArea(double radius) {
    const double PI = 3.14159265358979323846; // Define PI
    return PI * radius * radius;
}

int main() {
    double radius;

    cout << "Enter the radius of the circle: ";
    cin >> radius;

    if (radius < 0) {
        cout << "Radius cannot be negative." << endl;
    } else {
        double area = calculateArea(radius);
        cout << "The area of the circle with radius " << radius << " is: " << area << endl;
    }

    return 0;
}
