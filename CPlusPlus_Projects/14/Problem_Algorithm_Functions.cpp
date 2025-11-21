// Problem 14: Algorithm Functions
// Write a program to perform Algorithm Functions sort, reverse, count, find, binary_search on vector.
#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

void displayVector(const vector<int>& vec) {
    for (int val : vec) {
        cout << val << " ";
    }
    cout << endl;
}

int main() {
    vector<int> numbers = {10, 30, 20, 30, 50, 40, 30};

    cout << "Initial Vector: ";
    displayVector(numbers);

    // 1. sort: Sorts the vector (requires sorted input for binary_search)
    sort(numbers.begin(), numbers.end());
    cout << "\nAfter sort: ";
    displayVector(numbers); // Output: 10 20 30 30 30 40 50

    // 2. reverse: Reverses the order of elements
    reverse(numbers.begin(), numbers.end());
    cout << "After reverse: ";
    displayVector(numbers); // Output: 50 40 30 30 30 20 10

    // Re-sort for binary_search
    sort(numbers.begin(), numbers.end());

    // 3. count: Counts the occurrences of a value
    int targetCount = 30;
    int countResult = count(numbers.begin(), numbers.end(), targetCount);
    cout << "\nCount of " << targetCount << ": " << countResult << endl; // Expected: 3

    // 4. find: Finds the first occurrence of a value
    int targetFind = 40;
    auto it = find(numbers.begin(), numbers.end(), targetFind);
    if (it != numbers.end()) {
        cout << "Found " << targetFind << " at index: " << distance(numbers.begin(), it) << endl; // Expected: 5
    } else {
        cout << targetFind << " not found." << endl;
    }

    // 5. binary_search: Checks if an element exists (requires sorted vector)
    int targetSearch = 20;
    bool searchResult = binary_search(numbers.begin(), numbers.end(), targetSearch);
    cout << "\nIs " << targetSearch << " present? " << (searchResult ? "Yes" : "No") << endl; // Expected: Yes

    targetSearch = 100;
    searchResult = binary_search(numbers.begin(), numbers.end(), targetSearch);
    cout << "Is " << targetSearch << " present? " << (searchResult ? "Yes" : "No") << endl; // Expected: No

    return 0;
}
