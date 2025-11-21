// Problem 2.3: Encapsulation (BankAccount)
#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance = 100.0; // Private (Encapsulated)
public:
    void deposit(double amount) {
        balance += amount; // Modify via public method
    }
    void displayBalance() const {
        cout << "Balance: $" << balance << endl; // Access via public method
    }
};

int main() {
    BankAccount myAccount;
    myAccount.displayBalance();
    myAccount.deposit(50.0);
    myAccount.displayBalance(); // .0
    return 0;
}
