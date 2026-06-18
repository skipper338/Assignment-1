// Question 19: Calculator to convert binary to decimal, binary to
// hexadecimal, and binary to octal
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

// Helper function: converts a binary string to a decimal integer
int binaryToDecimal(const string &binary) {
    int decimal = 0;
    int length = binary.length();

    for (int i = 0; i < length; i++) {
        char bit = binary[length - 1 - i];
        if (bit == '1') {
            decimal += pow(2, i);
        }
    }
    return decimal;
}

// Converts decimal to hexadecimal string
string decimalToHex(int decimal) {
    if (decimal == 0) return "0";
    string hexDigits = "0123456789ABCDEF";
    string hex = "";

    while (decimal > 0) {
        int remainder = decimal % 16;
        hex = hexDigits[remainder] + hex;
        decimal /= 16;
    }
    return hex;
}

// Converts decimal to octal string
string decimalToOctal(int decimal) {
    if (decimal == 0) return "0";
    string octal = "";

    while (decimal > 0) {
        int remainder = decimal % 8;
        octal = to_string(remainder) + octal;
        decimal /= 8;
    }
    return octal;
}

int main() {
    string binary;
    int choice;

    cout << "Enter a binary number: ";
    cin >> binary;

    cout << "\nChoose conversion:" << endl;
    cout << "1. Binary to Decimal" << endl;
    cout << "2. Binary to Hexadecimal" << endl;
    cout << "3. Binary to Octal" << endl;
    cout << "Enter choice (1-3): ";
    cin >> choice;

    int decimalValue = binaryToDecimal(binary);

    switch (choice) {
        case 1:
            cout << "Decimal value: " << decimalValue << endl;
            break;
        case 2:
            cout << "Hexadecimal value: " << decimalToHex(decimalValue) << endl;
            break;
        case 3:
            cout << "Octal value: " << decimalToOctal(decimalValue) << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
    }

    return 0;
}
