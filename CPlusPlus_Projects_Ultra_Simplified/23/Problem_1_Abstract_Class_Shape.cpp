// Problem 23.1: Abstract class Shape (Rectangle area)
#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;
};
class Rectangle : public Shape {
private: double l = 5.0, w = 4.0;
public:
    double area() const override { return l * w; }
};

int main() {
    Rectangle rect;
    cout << "Rectangle Area: " << rect.area() << endl; // 20.0
    return 0;
}
