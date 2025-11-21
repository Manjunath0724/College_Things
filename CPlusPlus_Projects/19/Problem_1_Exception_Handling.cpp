// Problem 19.1: Exception Handling (Division by Zero)
#include <iostream>

using namespace std;

double safeDivide(double numerator, double denominator) {
    if (denominator == 0.0) {
        // Throw an exception when division by zero occurs
        throw runtime_error("Error: Division by zero is not allowed.");
    }
    return numerator / denominator;
}

int main() {
    double num1 = 10.0;
    double num2 = 0.0;
    double num3 = 5.0;

    // Case 1: Division by zero (will throw)
    try {
        cout << "Attempting to divide " << num1 << " by " << num2 << endl;
        double result = safeDivide(num1, num2);
        cout << "Result: " << result << endl; // This line is skipped
    } catch (const runtime_error& e) {
        // Catch the exception and display the error message
        cerr << "Caught Exception: " << e.what() << endl;
    }

    cout << "\nProgram continues after handling the exception." << endl;

    // Case 2: Normal division (will not throw)
    try {
        cout << "Attempting to divide " << num1 << " by " << num3 << endl;
        double result = safeDivide(num1, num3);
        cout << "Result: " << result << endl;
    } catch (const runtime_error& e) {
        cerr << "Caught Exception: " << e.what() << endl;
    }

    return 0;
}
