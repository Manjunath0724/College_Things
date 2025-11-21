// Problem 16: Template Class Calculator
#include <iostream>
using namespace std;

template <typename T>
class Calc {
private: T n1, n2;
public:
    Calc(T a, T b) : n1(a), n2(b) {}
    T add() const { return n1 + n2; }
};

int main() {
    Calc<int> iCalc(10, 5);
    Calc<float> fCalc(10.5f, 5.2f);
    cout << "Int Add: " << iCalc.add() << endl;
    cout << "Float Add: " << fCalc.add() << endl;
    return 0;
}
