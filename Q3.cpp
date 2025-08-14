#include <iostream>
using namespace std;

// Template function to find minimum value in an array
template <typename T>
T findMin(T arr[], int size) {
    T minVal = arr[0]; // Assume first element is minimum
    for(int i = 1; i < size; i++) {
        if(arr[i] < minVal)
            minVal = arr[i];
    }
    return minVal;
}

int main() {
    // Integer array
    int intArr[] = {5, 2, 9, 1, 6};
    int intSize = sizeof(intArr)/sizeof(intArr[0]);
    cout << "Minimum in integer array: " << findMin(intArr, intSize) << endl;

    // Floating-point array
    float floatArr[] = {2.5, 1.2, 3.7, 0.9};
    int floatSize = sizeof(floatArr)/sizeof(floatArr[0]);
    cout << "Minimum in float array: " << findMin(floatArr, floatSize) << endl;

    // Character array
    char charArr[] = {'Z', 'B', 'A', 'M'};
    int charSize = sizeof(charArr)/sizeof(charArr[0]);
    cout << "Minimum in char array: " << findMin(charArr, charSize) << endl;

    return 0;
}

