// Problem 25.1: Append Data to Existing File
// Write a program to Append Data Append data to existing file without overwriting.
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string filename = "log_data.txt";

    // 1. Initial write (or overwrite if file exists)
    ofstream outFile(filename, ios::out);
    if (outFile.is_open()) {
        outFile << "--- Session 1 Log ---\n";
        outFile << "Data from initial run.\n";
        outFile.close();
        cout << "Initial file content written to " << filename << endl;
    }

    // 2. Append Data: Use ios::app (append mode)
    ofstream appendFile(filename, ios::app);
    if (appendFile.is_open()) {
        appendFile << "\n--- Session 2 Log (Appended) ---\n";
        appendFile << "New data added without overwriting existing content.\n";
        appendFile.close();
        cout << "Appended new data to " << filename << endl;
    } else {
        cerr << "Error: Could not open file for appending." << endl;
        return 1;
    }

    // Optional: Read back the whole file to confirm
    cout << "\n--- Contents of " << filename << " ---" << endl;
    ifstream inFile(filename);
    if (inFile.is_open()) {
        string line;
        while (getline(inFile, line)) {
            cout << line << endl;
        }
        inFile.close();
    }

    return 0;
}
