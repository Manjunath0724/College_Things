// Problem 12.1: Write a program to copy the contents of one text file into another.
// Read data from source.txt and write the same data into destination.txt.
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string source = "source.txt";
    string destination = "destination.txt";

    // 1. Create a sample source file first
    ofstream outSource(source);
    if (outSource.is_open()) {
        outSource << "This is line 1 from the source file.\n";
        outSource << "This is line 2.\n";
        outSource << "File copy successful demonstration.";
        outSource.close();
        cout << "Source file (" << source << ") created with content." << endl;
    } else {
        cerr << "Error: Could not create source file." << endl;
        return 1;
    }

    // 2. Perform the copy operation
    ifstream in(source);         // Input stream from source
    ofstream out(destination);   // Output stream to destination

    if (in.is_open() && out.is_open()) {
        // Efficiently copy all data from input buffer to output buffer
        out << in.rdbuf();

        in.close();
        out.close();
        cout << "\nContent successfully copied from " << source << " to " << destination << endl;
    } else {
        cerr << "\nError: Could not open one or both files for copying." << endl;
        return 1;
    }

    return 0;
}
