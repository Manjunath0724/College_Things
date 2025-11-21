// Problem 3.3: Function Overloading (add)
#include <iostream>
using namespace std;

int add(int a, int b) { return a + b; }
float add(float a, float b) { return a + b; }

int main() {
    cout << "Int sum: " << add(5, 10) << endl;
    cout << "Float sum: " << add(5.5f, 10.2f) << endl;
    return 0;
}
