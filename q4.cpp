#include <iostream>
using namespace std;

// Class template for Calculator
template <typename T>
class Calculator {
private:
    T num1, num2;
public:
    // Constructor
    Calculator(T a, T b) {
        num1 = a;
        num2 = b;
    }

    // Addition
    T add() {
        return num1 + num2;
    }

    // Subtraction
    T subtract() {
        return num1 - num2;
    }

    // Multiplication
    T multiply() {
        return num1 * num2;
    }

    // Division
    T divide() {
        if(num2 != 0)
            return num1 / num2;
        else {
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
    }
};

int main() {
    // Integer calculator
    Calculator<int> intCalc(10, 5);
    cout << "Integer operations:" << endl;
    cout << "Add: " << intCalc.add() << endl;
    cout << "Subtract: " << intCalc.subtract() << endl;
    cout << "Multiply: " << intCalc.multiply() << endl;
    cout << "Divide: " << intCalc.divide() << endl << endl;

    // Float calculator
    Calculator<float> floatCalc(7.5, 2.5);
    cout << "Float operations:" << endl;
    cout << "Add: " << floatCalc.add() << endl;
    cout << "Subtract: " << floatCalc.subtract() << endl;
    cout << "Multiply: " << floatCalc.multiply() << endl;
    cout << "Divide: " << floatCalc.divide() << endl << endl;

    // Double calculator
    Calculator<double> doubleCalc(9.8, 3.2);
    cout << "Double operations:" << endl;
    cout << "Add: " << doubleCalc.add() << endl;
    cout << "Subtract: " << doubleCalc.subtract() << endl;
    cout << "Multiply: " << doubleCalc.multiply() << endl;
    cout << "Divide: " << doubleCalc.divide() << endl;

    return 0;
}

