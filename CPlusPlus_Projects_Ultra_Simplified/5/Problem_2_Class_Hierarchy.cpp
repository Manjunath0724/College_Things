// Problem 5.2: Class Hierarchy (LibraryItem -> Book/Magazine)
#include <iostream>
using namespace std;

class LibraryItem {
public:
    virtual void showType() const { cout << "Generic Item" << endl; }
};
class Book : public LibraryItem {
public:
    void showType() const override { cout << "This is a Book" << endl; }
};
class Magazine : public LibraryItem {
public:
    void showType() const override { cout << "This is a Magazine" << endl; }
};

int main() {
    Book b;
    Magazine m;
    b.showType();
    m.showType();
    return 0;
}
