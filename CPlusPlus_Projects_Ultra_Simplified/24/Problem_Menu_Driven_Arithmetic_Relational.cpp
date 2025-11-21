// Problem 24: Menu Driven Arithmetic Operations (Simplified)
#include <iostream>
using namespace std;

int main() {
    int choice = 1;
    double a = 10, b = 5;

    cout << "1. Add\n2. Subtract" << endl;
    cout << "Choice: " << choice << endl;
    
    if (choice == 1) cout << "Result: " << a + b << endl;
    else if (choice == 2) cout << "Result: " << a - b << endl;
    else cout << "Invalid" << endl;
    return 0;
}
