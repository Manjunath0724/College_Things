// Problem 3.2: Friend Function
#include <iostream>
using namespace std;

class ClassB;
class ClassA {
private:
    int a = 10;
    friend int sumPrivate(const ClassA& a, const ClassB& b);
};
class ClassB {
private:
    int b = 20;
    friend int sumPrivate(const ClassA& a, const ClassB& b);
};

// Friend function definition
int sumPrivate(const ClassA& objA, const ClassB& objB) {
    return objA.a + objB.b; // Direct access to private members
}

int main() {
    ClassA objA;
    ClassB objB;
    cout << "Sum (10 + 20): " << sumPrivate(objA, objB) << endl; // 30
    return 0;
}
