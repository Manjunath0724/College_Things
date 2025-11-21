// Problem 3.2: Friend Function
// Use friend function to access private members of two classes.
#include <iostream>

using namespace std;

// Forward declaration is needed because ClassB references ClassA
class ClassB;

class ClassA {
private:
    int valueA;
public:
    ClassA(int v) : valueA(v) {}

    // Declare the non-member function as a friend
    friend int sumPrivateMembers(const ClassA& a, const ClassB& b);
};

class ClassB {
private:
    int valueB;
public:
    ClassB(int v) : valueB(v) {}

    // Declare the non-member function as a friend
    friend int sumPrivateMembers(const ClassA& a, const ClassB& b);
};

// Definition of the friend function
// It can access private members of both ClassA and ClassB
int sumPrivateMembers(const ClassA& a, const ClassB& b) {
    // Accessing private members 'valueA' and 'valueB'
    return a.valueA + b.valueB;
}

int main() {
    ClassA objA(25);
    ClassB objB(17);

    // Call the friend function
    int totalSum = sumPrivateMembers(objA, objB);

    cout << "Private member of ClassA (25)" << endl;
    cout << "Private member of ClassB (17)" << endl;
    cout << "Sum of private members using Friend Function: " << totalSum << endl; // Output: 42

    return 0;
}
