// Problem 2.2: Constructor and Destructor
// Class Book initialized using constructor, display message in destructor.
#include <iostream>
#include <string>

using namespace std;

class Book {
private:
    string title;
    int bookID;

public:
    // Parameterized Constructor
    Book(string t, int id) : title(t), bookID(id) {
        cout << "Book object created! Title: " << title << ", ID: " << bookID << endl;
    }

    // Destructor
    ~Book() {
        cout << "Book object destroyed! Title: " << title << endl;
    }

    void display() const {
        cout << "Current Book: " << title << " (ID: " << bookID << ")" << endl;
    }
};

int main() {
    cout << "Start of main function." << endl;

    // Object created on the stack (automatic destruction when main ends)
    Book b1("The C++ Standard", 101);
    b1.display();

    cout << "End of main function." << endl;
    // b1 destructor is called automatically here
    return 0;
}
