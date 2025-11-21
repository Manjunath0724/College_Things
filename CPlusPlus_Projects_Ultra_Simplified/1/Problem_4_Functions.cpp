// Problem 1.4: Functions (Area of Circle)
#include <iostream>
using namespace std;

double area(double r) {
    const double PI = 3.14;
    return PI * r * r;
}

int main() {
    double radius = 4.0;
    cout << "Area of circle (r=4): " << area(radius) << endl;
    return 0;
}
