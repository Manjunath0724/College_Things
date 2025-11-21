// Problem 3.3: Function Overloading
// Overload 'add()' to add integers and floats.
#include <iostream>

using namespace std;

// 1. Overloaded function for adding two integers
int add(int a, int b) {
    cout << "Using int add(int, int)" << endl;
    return a + b;
}

// 2. Overloaded function for adding two floats
float add(float a, float b) {
    cout << "Using float add(float, float)" << endl;
    return a + b;
}

// 3. Optional: Overloaded function for adding three integers
int add(int a, int b, int c) {
    cout << "Using int add(int, int, int)" << endl;
    return a + b + c;
}

int main() {
    // Calls int version (Type-safe)
    int sum1 = add(10, 20);
    cout << "Sum of integers (10 + 20): " << sum1 << endl << endl;

    // Calls float version (Type-safe)
    float sum2 = add(15.5f, 2.5f);
    cout << "Sum of floats (15.5f + 2.5f): " << sum2 << endl << endl;

    // Calls three-integer version
    int sum3 = add(1, 2, 3);
    cout << "Sum of three integers (1 + 2 + 3): " << sum3 << endl;

    return 0;
}
