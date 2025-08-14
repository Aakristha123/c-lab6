#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char ch;
    
    // Writing to a file character by character using put()
    ofstream outFile("test.txt");
    if (!outFile) {
        cout << "Error creating file!" << endl;
        return 1;
    }

    cout << "Enter text to write into the file (press Enter to stop):" << endl;
    while (cin.get(ch) && ch != '\n') { // Read until Enter key
        outFile.put(ch); // Write character to file
    }
    outFile.close();

    // Reading from the file character by character using get()
    ifstream inFile("test.txt");
    if (!inFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "\nText read from file character by character:" << endl;
    while (inFile.get(ch)) { // Read character by character
        cout << ch;
    }
    cout << endl;

    inFile.close();

    return 0;
}

