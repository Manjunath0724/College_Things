// Problem 22.1: Friend Class
#include <iostream>
using namespace std;

class Rectangle {
private: int l = 10, w = 5;
    friend class Calculator; // Friend Class
};
class Calculator {
public:
    int area(const Rectangle& r) const {
        return r.l * r.w; // Access private members
    }
};

int main() {
    Rectangle rect;
    Calculator calc;
    cout << "Area: " << calc.area(rect) << endl; // 50
    return 0;
}
