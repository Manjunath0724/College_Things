// Problem 20: Assignment Operator Overloading (=)
#include <iostream>
using namespace std;

class Number {
private: int value = 10;
public:
    Number(int v=0) : value(v) {}
    // Overload =
    Number& operator=(const Number& other) {
        value = other.value;
        cout << "Assignment: Value is " << value << endl;
        return *this;
    }
    void display() const { cout << "Value: " << value << endl; }
};

int main() {
    Number n1(10);
    Number n2(50);
    n1 = n2; // Calls operator=
    n1.display();
    return 0;
}
