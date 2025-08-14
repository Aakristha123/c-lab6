#include <iostream>
#include <fstream>  // for file handling
using namespace std;

int main() {
    // Create an object of ofstream to write to a file
    ofstream outFile("test.txt");

    // Check if the file is successfully opened
    if (!outFile) {
        cout << "Error creating file!" << endl;
        return 1;
    }

    // Write some text into the file
    outFile << "Hello, this is a test file.\n";
    outFile << "We are writing multiple lines of text.\n";
    outFile << "C++ file handling is easy!\n";

    // Close the file
    outFile.close();

    cout << "Text successfully written to test.txt" << endl;

    return 0;
}

