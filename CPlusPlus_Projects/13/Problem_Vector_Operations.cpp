// Problem 13: Vector Operations
// Write a program to perform Vector Operations - push_back, pop_back, sort, and display using iterators.
#include <iostream>
#include <vector>
#include <algorithm> // For std::sort

using namespace std;

int main() {
    // 1. Create a vector of integers
    vector<int> numbers = {50, 10, 40, 20, 30};

    cout << "Initial Vector: ";
    for (int num : numbers) { cout << num << " "; }
    cout << endl;

    // 2. push_back: Add an element to the end
    numbers.push_back(60);
    cout << "After push_back(60): ";
    for (int num : numbers) { cout << num << " "; }
    cout << endl;

    // 3. pop_back: Remove the last element
    numbers.pop_back(); // Removes 60
    cout << "After pop_back(): ";
    for (int num : numbers) { cout << num << " "; }
    cout << endl;

    // 4. sort: Sort the elements
    sort(numbers.begin(), numbers.end());
    cout << "After sort: ";
    // 5. Display using iterators
    for (vector<int>::iterator it = numbers.begin(); it != numbers.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Displaying in reverse using reverse iterator
    cout << "Display in reverse: ";
    for (auto rit = numbers.rbegin(); rit != numbers.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << endl;

    return 0;
}
