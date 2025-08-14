#include <iostream>
using namespace std;

// Template function to sum elements of an array
template <typename T>
T sumArray(T arr[], int size) {
    T sum = 0;
    for(int i = 0; i < size; i++)
        sum += arr[i];
    return sum;
}

int main() {
    // Integer array
    int intArr[] = {1, 2, 3, 4, 5};
    int intSize = sizeof(intArr) / sizeof(intArr[0]);
    cout << "Sum of integer array: " << sumArray(intArr, intSize) << endl;

    // Floating-point array
    float floatArr[] = {1.5, 2.5, 3.0, 4.2};
    int floatSize = sizeof(floatArr) / sizeof(floatArr[0]);
    cout << "Sum of float array: " << sumArray(floatArr, floatSize) << endl;

    return 0;
}

