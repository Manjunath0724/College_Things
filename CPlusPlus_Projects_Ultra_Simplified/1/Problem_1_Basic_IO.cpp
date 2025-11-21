// Problem 1.1: Basic Input/Output (Name and Age)
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "User";
    int age = 20;

    cout << "Name? "; cin >> name;
    cout << "Age? "; cin >> age;
    cout << "Hello, " << name << "! You are " << age << " years old." << endl;
    return 0;
}
