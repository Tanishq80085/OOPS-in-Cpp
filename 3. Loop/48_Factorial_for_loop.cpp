#include <iostream>
using namespace std;

int main() {
    int num;
    long long factorial = 1; // use long long for large numbers

    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return 0;
    }

    for (int i = 1; i <= num; i++) {
        factorial *= i;
    }

    cout << "Factorial of " << num << " = " << factorial << endl;

    return 0;
}
