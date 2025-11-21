// Problem 8.1: Overload Binary '-' Operator for Distance
#include <iostream>
#include <cmath>
using namespace std;

class Distance {
private: int inches;
public:
    Distance(int ft, int in) { inches = ft * 12 + in; }
    // Overload '-'
    Distance operator-(const Distance& d2) const {
        int diff = abs(inches - d2.inches);
        return Distance(diff / 12, diff % 12);
    }
    void display() const {
        cout << inches / 12 << "ft " << inches % 12 << "in" << endl;
    }
};

int main() {
    Distance d1(5, 10);
    Distance d2(3, 5);
    Distance diff = d1 - d2;
    cout << "Difference: "; diff.display();
    return 0;
}
