// Problem 6.1: Static Data Member and Member Function
#include <iostream>
using namespace std;

class Entity {
public:
    static int count; // Static data member
    Entity() { count++; }
    static void showCount() { // Static member function
        cout << "Total created: " << count << endl;
    }
};
int Entity::count = 0; // Initialize static member

int main() {
    Entity::showCount(); // Call without object
    Entity e1;
    Entity e2;
    Entity::showCount(); // Count is 2
    return 0;
}
