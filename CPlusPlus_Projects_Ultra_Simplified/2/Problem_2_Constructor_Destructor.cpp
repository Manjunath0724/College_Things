// Problem 2.2: Constructor and Destructor (Book)
#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
public:
    // Constructor
    Book(string t) : title(t) {
        cout << "Constructor: " << title << " created." << endl;
    }
    // Destructor
    ~Book() {
        cout << "Destructor: " << title << " destroyed." << endl;
    }
};

int main() {
    Book b1("OOP"); // Constructor called
    cout << "In main scope." << endl;
    return 0;
} // Destructor called automatically
