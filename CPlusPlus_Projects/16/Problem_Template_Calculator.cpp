// Problem 16: Template Class
// Template class Calculator performing arithmetic operations.
#include <iostream>

using namespace std;

// Template Class definition
template <typename T>
class Calculator {
private:
    T num1;
    T num2;

public:
    // Constructor
    Calculator(T n1, T n2) : num1(n1), num2(n2) {}

    // Method to add two numbers
    T add() const {
        return num1 + num2;
    }

    // Method to subtract two numbers
    T subtract() const {
        return num1 - num2;
    }

    // Method to multiply two numbers
    T multiply() const {
        return num1 * num2;
    }

    // Method to divide two numbers
    T divide() const {
        // Simple check to prevent division by zero for numeric types
        if (num2 == 0) {
            cout << "Warning: Division by zero attempted. Returning 0." << endl;
            return 0;
        }
        return num1 / num2;
    }

    void displayNumbers() const {
        cout << "Numbers: " << num1 << " and " << num2 << endl;
    }
};

int main() {
    // 1. Integer Calculator
    cout << "--- Integer Calculations ---" << endl;
    Calculator<int> intCalc(10, 5);
    intCalc.displayNumbers();
    cout << "Addition: " << intCalc.add() << endl;      // 15
    cout << "Subtraction: " << intCalc.subtract() << endl; // 5

    // 2. Float/Double Calculator
    cout << "\n--- Double Calculations ---" << endl;
    Calculator<double> doubleCalc(10.5, 2.5);
    doubleCalc.displayNumbers();
    cout << "Multiplication: " << doubleCalc.multiply() << endl; // 26.25
    cout << "Division: " << doubleCalc.divide() << endl;     // 4.2

    return 0;
}
