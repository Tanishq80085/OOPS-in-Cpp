#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "enter a 4-digit number: ";
    cin >> num;

    if (num < 1000 || num > 9999) {
        cout << "please enter a valid 4-digit number." << endl;
        return 0;
    }

    int d1 = num / 1000;
    int d2 = (num / 100) % 10;
    int d3 = (num / 10) % 10;
    int d4 = num % 10;

    int sumFirst2 = d1 + d2;
    int sumLast2  = d3 + d4;
    int sumAll    = d1 + d2 + d3 + d4;

    if (sumFirst2 > sumLast2) {
        cout << "sum of first 2 digits is greater than last 2 digits." << endl;
    } else if (sumFirst2 < sumLast2) {
        cout << "sum of last 2 digits is greater than first 2 digits." << endl;
    } else {
        cout << "sum of first 2 digits and last 2 digits are equal." << endl;
    }

    if (sumAll % 2 == 0) {
        cout << "sum of all digits is even." << endl;
    } else {
        cout << "sum of all digits is odd." << endl;
    }

    if (sumAll < 10) {
        cout << "sum of all digits is a single digit." << endl;
    } else {
        cout << "sum of all digits is not a single digit." << endl;
    }

    return 0;
}
