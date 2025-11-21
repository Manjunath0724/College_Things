// Problem 1.1: Basic Input/Output
// Take name and age as input and display a greeting message.
#include <iostream>
#include <string>

using namespace std;

int main() {
    // Declare variables
    string name;
    int age;

    // Prompt user for input
    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your age: ";
    cin >> age;

    // Display greeting message
    cout << "\nHello, " << name << "! You are " << age << " years old. Welcome to C++ programming!" << endl;

    return 0;
}
