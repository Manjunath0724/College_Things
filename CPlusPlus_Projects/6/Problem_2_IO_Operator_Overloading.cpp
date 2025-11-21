// Problem 6.2: Overload Insertion (<<) and Extraction (>>) Operators
#include <iostream>
#include <string>

using namespace std;

class Point {
private:
    int x;
    int y;

public:
    Point(int _x = 0, int _y = 0) : x(_x), y(_y) {}

    // Overload the insertion (<<) operator (Friend function)
    friend ostream& operator<<(ostream& os, const Point& p);

    // Overload the extraction (>>) operator (Friend function)
    friend istream& operator>>(istream& is, Point& p);
};

// Definition of the overloaded insertion operator (for output)
ostream& operator<<(ostream& os, const Point& p) {
    os << "Point(" << p.x << ", " << p.y << ")";
    return os; // Return ostream reference to allow chaining (e.g., cout << p1 << p2)
}

// Definition of the overloaded extraction operator (for input)
istream& operator>>(istream& is, Point& p) {
    cout << "Enter X coordinate: ";
    is >> p.x;
    cout << "Enter Y coordinate: ";
    is >> p.y;
    return is; // Return istream reference to allow chaining (e.g., cin >> p1 >> p2)
}

int main() {
    Point p1(10, 20);
    Point p2; // Default constructor (0, 0)

    // Using overloaded insertion operator (<<)
    cout << "Point 1: " << p1 << endl;

    cout << "\nEnter details for Point 2:" << endl;
    // Using overloaded extraction operator (>>)
    cin >> p2;

    cout << "\nUpdated Point 2: " << p2 << endl;

    return 0;
}
