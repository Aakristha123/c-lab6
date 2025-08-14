#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string name, address;

    // Get user input
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your address: ";
    getline(cin, address);

    // Write data to file
    ofstream outFile("user_info.txt");
    if (!outFile) {
        cout << "Error creating file!" << endl;
        return 1;
    }
    outFile << "Name: " << name << endl;
    outFile << "Address: " << address << endl;
    outFile.close();

    cout << "\nData successfully written to user_info.txt" << endl;

    // Read and display the data from file
    ifstream inFile("user_info.txt");
    if (!inFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "\nData read from file:" << endl;
    string line;
    while (getline(inFile, line)) {
        cout << line << endl;
    }

    inFile.close();
    return 0;
}

