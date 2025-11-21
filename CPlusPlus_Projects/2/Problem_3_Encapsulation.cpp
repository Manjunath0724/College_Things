// Problem 2.3: Encapsulation
// Class BankAccount with deposit, withdraw, and display functions.
#include <iostream>

using namespace std;

class BankAccount {
private:
    // Data member is private (Encapsulation)
    double balance;

public:
    // Constructor to initialize balance
    BankAccount(double initialBalance = 0.0) : balance(initialBalance) {
        if (balance < 0) balance = 0.0;
        cout << "Account created with initial balance: $" << balance << endl;
    }

    // Public member function to deposit
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited $" << amount << ". New balance: $" << balance << endl;
        } else {
            cout << "Deposit amount must be positive." << endl;
        }
    }

    // Public member function to withdraw
    void withdraw(double amount) {
        if (amount > 0 && balance >= amount) {
            balance -= amount;
            cout << "Withdrew $" << amount << ". New balance: $" << balance << endl;
        } else if (amount <= 0) {
            cout << "Withdrawal amount must be positive." << endl;
        } else {
            cout << "Insufficient funds. Current balance: $" << balance << endl;
        }
    }

    // Public member function to display balance
    void displayBalance() const {
        cout << "Current Balance: $" << balance << endl;
    }
};

int main() {
    BankAccount myAccount(1000.0);

    myAccount.displayBalance();
    myAccount.deposit(500.0);
    myAccount.withdraw(200.0);
    myAccount.withdraw(1500.0); // Attempt to overdraw
    myAccount.displayBalance();

    return 0;
}
