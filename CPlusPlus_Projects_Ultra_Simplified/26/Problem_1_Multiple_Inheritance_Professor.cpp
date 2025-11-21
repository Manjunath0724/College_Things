// Problem 26.1: Multiple Inheritance (Professor)
#include <iostream>
using namespace std;

class Teacher {
public: void teach() { cout << "Teacher." << endl; }
};
class Researcher {
public: void research() { cout << "Researcher." << endl; }
};

class Professor : public Teacher, public Researcher {
};

int main() {
    Professor p;
    p.teach();
    p.research();
    return 0;
}
