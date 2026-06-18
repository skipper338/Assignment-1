// Question 7: Check if a string contains the character 'a'
// Note: C++ does not have an "in" operator (that is Python syntax).
// The equivalent in C++ is the string::find() member function,
// which returns string::npos if the character is not found.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;

    if (input.find('a') != string::npos) {
        cout << "Contains 'a'" << endl;
    } else {
        cout << "Does not contain 'a'" << endl;
    }

    return 0;
}
