// Problem 15: Static Function
// Create a class MathOperations with two normal functions and one static function.
// The static function should return the square of a given number.
// Demonstrate calling the static function without creating an object.
#include <iostream>

using namespace std;

class MathOperations {
public:
    // Normal (non-static) function
    int add(int a, int b) const {
        cout << "Normal function: add() called." << endl;
        return a + b;
    }

    // Another normal (non-static) function
    int subtract(int a, int b) const {
        cout << "Normal function: subtract() called." << endl;
        return a - b;
    }

    // Static member function
    // It belongs to the class, not to any specific object.
    static long long square(int num) {
        cout << "Static function: square() called." << endl;
        return (long long)num * num;
    }
};

int main() {
    // --- 1. Demonstrate calling the static function without creating an object ---
    cout << "Calling static function using ClassName::FunctionName():" << endl;
    long long result1 = MathOperations::square(12);
    cout << "Square of 12: " << result1 << endl; // Expected: 144
    cout << "----------------------------------------" << endl;


    // --- 2. Demonstrate calling normal functions (requires an object) ---
    MathOperations math; // Create an object
    cout << "Calling normal functions using an object:" << endl;

    int result2 = math.add(20, 5);
    cout << "20 + 5: " << result2 << endl;

    int result3 = math.subtract(20, 5);
    cout << "20 - 5: " << result3 << endl;

    return 0;
}
