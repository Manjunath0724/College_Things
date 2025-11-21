// Problem 8.2: Overload Unary '-' Operator for Number
// Create a class 'Number' with a private integer member. Overload the unary '-' operator to change the sign.
#include <iostream>

using namespace std;

class Number {
private:
    int value;

public:
    Number(int v = 0) : value(v) {}

    void display() const {
        cout << "Value: " << value << endl;
    }

    // Overload the unary '-' operator (as a member function)
    // It returns a new Number object with the sign changed.
    Number operator-() const {
        // Create a temporary object and set its value to the negation of the current object's value
        return Number(-value);
    }
};

int main() {
    Number n1(50);
    Number n2(-100);

    cout << "Original Number 1: "; n1.display();
    cout << "Original Number 2: "; n2.display();

    // Use unary '-' operator
    Number n1_negated = -n1;
    Number n2_negated = -n2;

    cout << "\nNegated Number 1 (-n1): "; n1_negated.display(); // Expected: -50
    cout << "Negated Number 2 (-n2): "; n2_negated.display(); // Expected: 100

    return 0;
}
