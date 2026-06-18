// Question 2: Area of a circle using pi*r^2 (pow for exponentiation)
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double radius;
    const double PI = 3.14159265358979;

    cout << "Enter radius: ";
    cin >> radius;

    double area = PI * pow(radius, 2); // pow() is C++'s exponentiation operator
    cout << "Area of circle: " << area << endl;

    return 0;
}
