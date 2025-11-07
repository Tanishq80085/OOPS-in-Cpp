#include <iostream>
using namespace std;

double power(double base, int exponent) {
    double result = 1;
    for (int i = 1; i <= exponent; i++) {
        result *= base;
    }
    return result;
}

int main() {
    double base;
    int exponent;

    cout << "Enter base: ";
    cin >> base;
    cout << "Enter exponent: ";
    cin >> exponent;

    double result = power(base, exponent);

    cout << base << " raised to the power " << exponent << " = " << result << endl;

    return 0;
}
