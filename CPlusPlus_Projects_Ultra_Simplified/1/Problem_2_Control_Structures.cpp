// Problem 1.2: Control Structures (If-Else Grading)
#include <iostream>
using namespace std;

int main() {
    int marks = 85;
    cout << "Marks: " << marks << endl;
    if (marks >= 90) {
        cout << "Grade: A" << endl;
    } else if (marks >= 80) {
        cout << "Grade: B" << endl;
    } else {
        cout << "Grade: C" << endl;
    }
    return 0;
}
