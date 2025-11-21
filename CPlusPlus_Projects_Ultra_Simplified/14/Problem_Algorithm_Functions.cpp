// Problem 14: Algorithm Functions (sort, count, binary_search)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {1, 4, 2, 4, 3};
    sort(v.begin(), v.end()); // 1 2 3 4 4

    cout << "Count of 4: " << count(v.begin(), v.end(), 4) << endl;
    bool found = binary_search(v.begin(), v.end(), 3);
    cout << "Found 3: " << (found ? "Yes" : "No") << endl;

    return 0;
}
