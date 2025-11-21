// Problem 11.1: File Read and Write
// Write and read student data to/from a file simple.txt.
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct StudentData {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    StudentData sIn = {101, "Alex Johnson", 88.5f};
    StudentData sOut;
    string filename = "simple.txt";

    // 1. Write student data to the file
    // ofstream: Output File Stream, ios::binary for binary data
    ofstream outFile(filename, ios::out | ios::binary);
    if (outFile.is_open()) {
        outFile.write((char*)&sIn, sizeof(StudentData));
        outFile.close();
        cout << "Successfully wrote data to " << filename << endl;
    } else {
        cerr << "Error: Could not open file for writing." << endl;
        return 1;
    }

    // 2. Read student data from the file
    // ifstream: Input File Stream
    ifstream inFile(filename, ios::in | ios::binary);
    if (inFile.is_open()) {
        inFile.read((char*)&sOut, sizeof(StudentData));
        inFile.close();
        cout << "\nSuccessfully read data from " << filename << endl;
        cout << "--- Data Read ---" << endl;
        cout << "Roll No: " << sOut.rollNo << endl;
        cout << "Name: " << sOut.name << endl;
        cout << "Marks: " << sOut.marks << endl;
    } else {
        cerr << "Error: Could not open file for reading." << endl;
        return 1;
    }

    return 0;
}
