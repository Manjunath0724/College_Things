// Problem 6.2: Overload Insertion (<<) and Extraction (>>) Operators
#include <iostream>
using namespace std;

class Point {
private:
    int x = 5, y = 10;
public:
    // Overload <<
    friend ostream& operator<<(ostream& os, const Point& p) {
        os << "(" << p.x << ", " << p.y << ")"; return os;
    }
    // Overload >>
    friend istream& operator>>(istream& is, Point& p) {
        cout << "Enter X, Y: "; is >> p.x >> p.y; return is;
    }
};

int main() {
    Point p1;
    cout << "Default P1: " << p1 << endl;
    Point p2;
    cin >> p2;
    cout << "New P2: " << p2 << endl;
    return 0;
}
