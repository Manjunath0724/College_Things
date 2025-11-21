// Problem 12.1: Copy contents of one text file into another.
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outSource("source.txt");
    outSource << "Copy this text.";
    outSource.close();

    ifstream in("source.txt");
    ofstream out("destination.txt");

    out << in.rdbuf();
    cout << "File copied successfully." << endl;
    return 0;
}
