// Problem 1.3: Loop Structures (Factorial)
#include <iostream>
using namespace std;

int main() {
    int num = 5;
    long long fact = 1;
    // Loop to multiply 1*2*3*4*5
    for (int i = 1; i <= num; ++i) {
        fact *= i;
    }
    cout << "Factorial of " << num << " is: " << fact << endl; // 120
    return 0;
}
