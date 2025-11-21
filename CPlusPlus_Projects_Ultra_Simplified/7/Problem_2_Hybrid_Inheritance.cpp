// Problem 7.2: Hybrid Inheritance
#include <iostream>
using namespace std;

class Land {
public: void landDrive() const { cout << "Drive on Land. "; }
};
class Water {
public: void waterSail() const { cout << "Sail on Water." << endl; }
};

class Car : public Land {};
class Amphibious : public Car, public Water {
public:
    void travel() const { landDrive(); waterSail(); }
};

int main() {
    Amphibious a;
    a.travel();
    return 0;
}
