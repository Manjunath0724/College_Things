// Problem 25.1: Append Data to Existing File (ios::app)
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename = "data.txt";
    ofstream initial(filename);
    initial << "Line 1.\n";
    initial.close();

    // Use ios::app mode to append
    ofstream appendFile(filename, ios::app);
    appendFile << "Line 2 (Appended).\n";
    appendFile.close();

    cout << "Content appended." << endl;
    return 0;
}
