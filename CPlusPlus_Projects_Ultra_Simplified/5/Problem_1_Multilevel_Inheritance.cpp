// Problem 5.1: Multilevel Inheritance (Student -> Test -> Result)
#include <iostream>
using namespace std;

class Student {
protected: int roll = 1;
};
class Test : public Student {
protected: int score = 90;
};
class Result : public Test {
public:
    void display() const {
        cout << "Roll: " << roll << ", Score: " << score << endl;
    }
};

int main() {
    Result finalResult; // Inherits from Test and Student
    finalResult.display();
    return 0;
}
