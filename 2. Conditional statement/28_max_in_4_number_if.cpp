#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;

    cout << "Enter 4 numbers: ";
    cin >> a >> b >> c >> d;

    int maxNum = a;  // assume first number is maximum

    if (b > maxNum) {
        maxNum = b;
    }
    if (c > maxNum) {
        maxNum = c;
    }
    if (d > maxNum) {
        maxNum = d;
    }

    cout << "Maximum number is: " << maxNum << endl;

    return 0;
}
