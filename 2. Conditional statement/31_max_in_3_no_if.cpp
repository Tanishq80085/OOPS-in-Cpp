#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    cout << "Enter 3 numbers: ";
    cin >> a >> b >> c;

    int maxNum = a;  // assume first number is maximum

    if (b > maxNum) {
        maxNum = b;
    }
    if (c > maxNum) {
        maxNum = c;
    }

    cout << "Maximum number is: " << maxNum << endl;

    return 0;
}
