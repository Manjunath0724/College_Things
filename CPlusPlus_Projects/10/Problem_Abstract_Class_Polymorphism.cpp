// Problem 10: Abstract Class and Runtime Polymorphism
// Design an abstract class Account with a pure virtual function calculateInterest().
// Derive two classes: SavingsAccount (simple interest) and CurrentAccount (no interest).
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Abstract Base Class
class Account {
protected:
    string accountNo;
    double balance;

public:
    Account(const string& no, double bal) : accountNo(no), balance(bal) {}

    // Pure virtual function: Makes Account an Abstract Class
    // Derived classes MUST implement this function.
    virtual double calculateInterest() const = 0;

    void displayBalance() const {
        cout << "Account No: " << accountNo << ", Balance: $" << fixed << setprecision(2) << balance;
    }

    // Virtual destructor is necessary for proper cleanup with base class pointers
    virtual ~Account() = default;
};

// Derived Class 1: Savings Account
class SavingsAccount : public Account {
private:
    const double RATE = 0.05; // 5% Simple Interest Rate
public:
    SavingsAccount(const string& no, double bal) : Account(no, bal) {}

    // Implementation of the pure virtual function
    double calculateInterest() const override {
        // Simple Interest: P * R * T (assuming T=1 year for simplicity)
        double interest = balance * RATE * 1.0;
        return interest;
    }
};

// Derived Class 2: Current Account
class CurrentAccount : public Account {
public:
    CurrentAccount(const string& no, double bal) : Account(no, bal) {}

    // Implementation of the pure virtual function (no interest)
    double calculateInterest() const override {
        return 0.0;
    }
};

int main() {
    // Demonstrate runtime polymorphism by calling calculateInterest() using a base class pointer.
    Account* acc1 = new SavingsAccount("S101", 50000.00);
    Account* acc2 = new CurrentAccount("C202", 100000.00);

    cout << "\n--- Interest Calculation (Runtime Polymorphism) ---" << endl;

    // Call 1: Pointer points to SavingsAccount object
    // Virtual function call (runtime binding) executes SavingsAccount::calculateInterest
    acc1->displayBalance();
    cout << ", Interest: $" << acc1->calculateInterest() << endl; // Expected: 2500.00

    // Call 2: Pointer points to CurrentAccount object
    // Virtual function call (runtime binding) executes CurrentAccount::calculateInterest
    acc2->displayBalance();
    cout << ", Interest: $" << acc2->calculateInterest() << endl; // Expected: 0.00

    // Cleanup
    delete acc1;
    delete acc2;

    return 0;
}
