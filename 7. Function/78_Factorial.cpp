#include <iostream>
using namespace std;

int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (number < 0)
        cout << "Factorial is not defined for negative numbers." << endl;
    else {
        int result = factorial(number);
        cout << "Factorial of " << number << " = " << result << endl;
    }

    return 0;
}
