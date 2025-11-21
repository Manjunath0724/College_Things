// Problem 3.1: Array of Student Objects and Highest Average (Simplified)
#include <iostream>
using namespace std;

class Student {
public:
    int avg;
    void display() const {
        cout << "Highest Avg: " << avg << endl;
    }
};

int main() {
    Student s[3];
    s[0].avg = 80;
    s[1].avg = 95; // Highest
    s[2].avg = 70;

    Student highest = s[0];
    if (s[1].avg > highest.avg) highest = s[1];
    if (s[2].avg > highest.avg) highest = s[2];

    highest.display();
    return 0;
}
