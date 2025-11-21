// Problem 10: Abstract Class and Runtime Polymorphism
#include <iostream>
using namespace std;

class Account {
public:
    virtual double interest() const = 0; // Pure Virtual
    virtual ~Account() = default;
};

class Savings : public Account {
public:
    double interest() const override { return 50.0; }
};
class Current : public Account {
public:
    double interest() const override { return 0.0; }
};

int main() {
    Account* acc1 = new Savings();
    Account* acc2 = new Current();

    cout << "Savings Interest: $" << acc1->interest() << endl;
    cout << "Current Interest: $" << acc2->interest() << endl;

    delete acc1; delete acc2;
    return 0;
}
