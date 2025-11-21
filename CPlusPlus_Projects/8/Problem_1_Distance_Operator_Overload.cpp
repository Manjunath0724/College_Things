// Problem 8.1: Overload Binary '-' Operator for Distance
// Create a class 'Distance' with data members 'feet' and 'inches'. Overload the '-' operator to find the difference.
#include <iostream>

using namespace std;

class Distance {
private:
    int feet;
    int inches;

    // Helper function to normalize the distance (inches < 12)
    void normalize() {
        if (inches >= 12) {
            feet += inches / 12;
            inches %= 12;
        }
    }

public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i) {
        normalize();
    }

    void display() const {
        cout << feet << " ft " << inches << " in";
    }

    // Overload the binary '-' operator
    Distance operator-(const Distance& d2) const {
        // Convert both distances to total inches
        int totalInches1 = (feet * 12) + inches;
        int totalInches2 = (d2.feet * 12) + d2.inches;

        // Calculate the difference in inches
        // Assuming d1 is always greater or equal to d2 for simplicity
        int diffInches = abs(totalInches1 - totalInches2);

        // Convert back to feet and inches
        int newFeet = diffInches / 12;
        int newInches = diffInches % 12;

        return Distance(newFeet, newInches); // Use constructor to normalize
    }
};

int main() {
    Distance d1(10, 5); // 10 ft 5 in
    Distance d2(5, 8);  // 5 ft 8 in

    cout << "Distance 1: "; d1.display(); cout << endl;
    cout << "Distance 2: "; d2.display(); cout << endl;

    // Calculate difference: (10'5" - 5'8") -> (125" - 68") = 57" -> 4'9"
    Distance dDiff = d1 - d2;

    cout << "\nDifference (d1 - d2): "; dDiff.display(); cout << endl;

    return 0;
}
