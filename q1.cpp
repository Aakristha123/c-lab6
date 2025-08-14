#include <iostream>
using namespace std;

// Template function to swap two values
template <typename T>
void myswap(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    // Example 1: Integers
    int x = 10, y = 20;
    cout << "Before swap: x = " << x << ", y = " << y << endl;
    myswap(x, y);
    cout << "After swap: x = " << x << ", y = " << y << endl << endl;

    // Example 2: Floats
    float a = 1.5, b = 3.7;
    cout << "Before swap: a = " << a << ", b = " << b << endl;
    swap(a, b);
    cout << "After swap: a = " << a << ", b = " << b << endl << endl;

    // Example 3: Characters
    char c1 = 'A', c2 = 'Z';
    cout << "Before swap: c1 = " << c1 << ", c2 = " << c2 << endl;
    swap(c1, c2);
    cout << "After swap: c1 = " << c1 << ", c2 = " << c2 << endl << endl;

    return 0;
}

