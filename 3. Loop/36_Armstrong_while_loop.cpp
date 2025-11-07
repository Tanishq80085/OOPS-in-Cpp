#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, original, remainder, digits = 0;
    double result = 0;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    int temp = num;
    while (temp != 0) {
        temp /= 10;
        digits++;
    }

    temp = num;
    while (temp != 0) {
        remainder = temp % 10;
        result += pow(remainder, digits);
        temp /= 10;
    }

    if ((int)result == original)
        cout << original << " is an Armstrong number." << endl;
    else
        cout << original << " is not an Armstrong number." << endl;

    return 0;
}
