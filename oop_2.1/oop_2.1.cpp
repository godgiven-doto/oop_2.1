#include <iostream>
#include "Line.h"

using namespace std;

int main() {
    Line L1(2.5, 5.0);
    cout << "Initial L1: " << L1 << endl;

    cout << "--- Testing increment/decrement ---" << endl;
    ++L1; // Збільшить A
    cout << "After ++L1 (prefix, A changes): " << L1 << endl;

    L1++; // Збільшить B
    cout << "After L1++ (postfix, B changes): " << L1 << endl;

    cout << "--- Testing function evaluation ---" << endl;
    double x;
    cout << "Enter x to calculate y = Ax + B: ";
    cin >> x;
    cout << "Result y = " << L1.function(x) << endl;

    cout << "--- Testing copy and input ---" << endl;
    Line L2 = L1; // Копіювання
    cout << "L2 (copy of L1): " << L2 << endl;

    Line L3;
    cin >> L3;
    cout << "You entered L3: " << L3 << endl;

    return 0;
}