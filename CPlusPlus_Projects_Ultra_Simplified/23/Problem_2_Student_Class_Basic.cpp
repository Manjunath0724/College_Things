// Problem 23.2: Basic Student class
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name = "Sam";
    int rollNo = 10;
public:
    void display() const {
        cout << "Name: " << name << ", Roll: " << rollNo << endl;
    }
};

int main() {
    Student s1;
    s1.display();
    return 0;
}
