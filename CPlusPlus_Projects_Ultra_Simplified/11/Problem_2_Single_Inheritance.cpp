// Problem 11.2: Single Inheritance (Student -> Result)
#include <iostream>
using namespace std;

class Student {
protected: int roll = 101;
};
class Result : public Student {
private: int total = 240;
public:
    void display() const {
        cout << "Roll: " << roll << ", Total: " << total << endl;
    }
};

int main() {
    Result r;
    r.display();
    return 0;
}
