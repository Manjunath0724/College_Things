// Problem 5.2: Class Hierarchy (Hierarchical Inheritance)
// Implement a class hierarchy for a simple library system with a base class
// LibraryItem and derived classes Book and Magazine.
#include <iostream>
#include <string>

using namespace std;

// Base Class
class LibraryItem {
protected:
    int itemID;
    string title;
    int year;
public:
    LibraryItem(int id, const string& t, int y) : itemID(id), title(t), year(y) {
        cout << "LibraryItem created: " << title << endl;
    }

    void virtual displayInfo() const {
        cout << "Item ID: " << itemID << ", Title: " << title << ", Year: " << year;
    }
    virtual ~LibraryItem() = default; // Virtual destructor for proper cleanup
};

// Derived Class 1
class Book : public LibraryItem {
private:
    string author;
public:
    Book(int id, const string& t, int y, const string& a)
        : LibraryItem(id, t, y), author(a) {}

    void displayInfo() const override {
        LibraryItem::displayInfo();
        cout << ", Type: Book, Author: " << author << endl;
    }
};

// Derived Class 2
class Magazine : public LibraryItem {
private:
    int issueNo;
public:
    Magazine(int id, const string& t, int y, int i)
        : LibraryItem(id, t, y), issueNo(i) {}

    void displayInfo() const override {
        LibraryItem::displayInfo();
        cout << ", Type: Magazine, Issue No: " << issueNo << endl;
    }
};

int main() {
    // Create objects of derived classes
    Book b(1, "The C++ Programming Language", 1985, "Bjarne Stroustrup");
    Magazine m(2, "Popular Science", 2024, 5);

    cout << "\n--- Library Catalogue ---" << endl;
    b.displayInfo();
    m.displayInfo();

    // Demonstration of Polymorphism (optional but good practice with hierarchy)
    LibraryItem* item1 = &b;
    LibraryItem* item2 = &m;

    cout << "\n--- Display via Base Class Pointer ---" << endl;
    item1->displayInfo();
    item2->displayInfo();

    return 0;
}
