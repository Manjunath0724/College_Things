// Problem 11.1: File Write and Read (simple.txt)
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename = "simple.txt";

    ofstream outFile(filename);
    outFile << "Data: 101, John Doe, 95\n";
    outFile.close();

    ifstream inFile(filename);
    string line;
    getline(inFile, line);
    cout << "Read: " << line << endl;
    inFile.close();
    return 0;
}
