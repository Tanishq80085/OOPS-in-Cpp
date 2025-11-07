#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;

    cout << "Enter 4 numbers: ";
    cin >> a >> b >> c >> d;

    int maxNum;

    if (a > b && a > c && a > d) {
        maxNum = a;
    }
    else if (b > a && b > c && b > d) {
        maxNum = b;
    }
    else if (c > a && c > b && c > d) {
        maxNum = c;
    }
    else {
        maxNum = d;
    }

    cout << "Maximum number is: " << maxNum << endl;

    return 0;
}
