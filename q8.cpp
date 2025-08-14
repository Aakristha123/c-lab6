#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

// Student class
class Student {
public:
    char stdname[50];
    int mark;

    // Function to set values
    void setData() {
        cout << "Enter student name: ";
        cin.getline(stdname, 50);
        cout << "Enter student mark: ";
        cin >> mark;
        cin.ignore(); // to ignore leftover newline
    }

    // Function to display values
    void displayData() {
        cout << "Student Name: " << stdname << endl;
        cout << "Mark: " << mark << endl;
    }
};

int main() {
    Student s;

    // Set data
    s.setData();

    // Write object to binary file
    ofstream outFile("D:\\studentfile.txt", ios::binary);
    if (!outFile) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }
    outFile.write(reinterpret_cast<char*>(&s), sizeof(s));
    outFile.close();
    cout << "\nStudent data written to D:\\studentfile.txt\n";

    // Read object from binary file
    Student s1;
    ifstream inFile("D:\\studentfile.txt", ios::binary);
    if (!inFile) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }
    inFile.read(reinterpret_cast<char*>(&s1), sizeof(s1));
    inFile.close();

    cout << "\nStudent data read from file:\n";
    s1.displayData();

    return 0;
}

