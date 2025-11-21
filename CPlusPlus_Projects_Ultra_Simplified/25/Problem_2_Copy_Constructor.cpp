// Problem 25.2: Copy Constructor Demonstration
#include <iostream>
using namespace std;

class Box {
private: int width = 10;
public:
    Box() { cout << "Constructor." << endl; }
    // Copy Constructor
    Box(const Box& other) {
        width = other.width;
        cout << "Copy Constructor called. Width: " << width << endl;
    }
};

int main() {
    Box b1;
    Box b2 = b1; // Calls Copy Constructor
    return 0;
}
