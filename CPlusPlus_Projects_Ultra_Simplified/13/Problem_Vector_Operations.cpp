// Problem 13: Vector Operations (push_back, pop_back, sort)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {3, 1, 2};
    v.push_back(4);
    v.pop_back();
    sort(v.begin(), v.end());
    
    cout << "Vector: ";
    for (int num : v) { cout << num << " "; }
    cout << endl;
    return 0;
}
