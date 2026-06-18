// Question 13: Swap two variables using the bitwise XOR operator
// Note: XOR swapping only works correctly for integer types and
// only if the two variables do not occupy the same memory location.
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter first integer: ";
    cin >> a;
    cout << "Enter second integer: ";
    cin >> b;

    cout << "Before swap: a = " << a << ", b = " << b << endl;

    a = a ^ b; // a now holds XOR of original a and b
    b = a ^ b; // b becomes original a
    a = a ^ b; // a becomes original b

    cout << "After swap: a = " << a << ", b = " << b << endl;

    return 0;
}
