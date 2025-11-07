#include <iostream>
using namespace std;

int main() {
    int num, i = 1;
    long long factorial = 1;

    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return 0;
    }

    while (i <= num) {
        factorial *= i;
        i++;
    }

    cout << "Factorial of " << num << " = " << factorial << endl;

    return 0;
}
