// Problem 15: Static Function (Square of a number)
#include <iostream>
using namespace std;

class Math {
public:
    // Static function
    static int square(int num) {
        return num * num;
    }
};

int main() {
    // Call without object: ClassName::FunctionName()
    cout << "5 squared: " << Math::square(5) << endl;
    return 0;
}
