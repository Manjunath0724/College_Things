// Problem 19.1: Exception Handling (Division by Zero)
#include <iostream>
#include <stdexcept>
using namespace std;

double divide(double a, double b) {
    if (b == 0) throw runtime_error("Div by Zero!");
    return a / b;
}

int main() {
    try {
        divide(10, 0);
    } catch (const runtime_error& e) {
        cerr << "Error: " << e.what() << endl;
    }
    return 0;
}
