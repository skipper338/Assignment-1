// Question 17: Check if a number is a power of 2 using the bitwise AND operator
// A power of 2 has exactly one bit set in its binary representation.
// Subtracting 1 from it flips all bits after (and including) that bit,
// so (n & (n - 1)) will be 0 only for powers of 2.
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;

    if (num > 0 && (num & (num - 1)) == 0) {
        cout << num << " is a power of 2" << endl;
    } else {
        cout << num << " is not a power of 2" << endl;
    }

    return 0;
}
