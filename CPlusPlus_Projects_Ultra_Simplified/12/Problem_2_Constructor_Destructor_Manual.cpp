// Problem 12.2: Constructor and Destructor (Object Lifetime)
#include <iostream>
using namespace std;

class Sample {
public:
    Sample() { cout << "Constructor called." << endl; }
    ~Sample() { cout << "Destructor called." << endl; }
};

int main() {
    cout << "Main start." << endl;
    Sample s; // Automatic (stack) object
    cout << "Main end." << endl;
    return 0;
}
