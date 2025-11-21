// Problem 8.2: Overload Unary '-' Operator for Number
#include <iostream>
using namespace std;

class Number {
private: int value = 50;
public:
    // Overload unary '-'
    Number operator-() const {
        return Number(-value);
    }
    void display() const { cout << "Value: " << value << endl; }
};

int main() {
    Number n1;
    Number n2_negated = -n1; // Calls operator-()
    cout << "Original 50, Negated: "; n2_negated.display(); // -50
    return 0;
}
