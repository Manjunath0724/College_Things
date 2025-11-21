// Problem 24: Menu Driven Arithmetic and Relational Operations
// Write a program to perform all arithmetic and relational operations using menu driven.
#include <iostream>

using namespace std;

int main() {
    int choice;
    double a, b;
    bool running = true;

    while (running) {
        cout << "\n--- Menu Driven Operations ---" << endl;
        cout << "1. Addition (+)" << endl;
        cout << "2. Subtraction (-)" << endl;
        cout << "3. Relational (a > b)" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 3) {
            cout << "Enter two numbers (a and b): ";
            cin >> a >> b;
        }

        switch (choice) {
            case 1: // Addition
                cout << a << " + " << b << " = " << (a + b) << endl;
                break;
            case 2: // Subtraction
                cout << a << " - " << b << " = " << (a - b) << endl;
                break;
            case 3: // Relational (Greater Than)
                cout << a << " > " << b << " is " << (a > b ? "True" : "False") << endl;
                break;
            case 4: // Exit
                running = false;
                cout << "Exiting the program." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    }

    return 0;
}
