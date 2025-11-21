// Problem 7.1: Multiple Inheritance
#include <iostream>
using namespace std;

class Teacher {
public: void teach() const { cout << "Teaching. "; }
};
class Admin {
public: void manage() const { cout << "Managing." << endl; }
};

class Faculty : public Teacher, public Admin {
public:
    void work() const { teach(); manage(); }
};

int main() {
    Faculty f; // Inherits both roles
    f.work();
    return 0;
}
