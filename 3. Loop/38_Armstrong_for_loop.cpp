#include <iostream>
#include <cmath> 
using namespace std;

int main() {
    int num, original, remainder, digits = 0;
    double result = 0;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    int temp;
    for (temp = num; temp != 0; temp /= 10)
        digits++;

    if (digits == 0)
        digits = 1;

    result = 0;
    for (temp = num; temp != 0; temp /= 10) {
        remainder = temp % 10;
        result += pow(remainder, digits);
    }

    for (int i = 0; i < 1; i++) {
        if ((int)result == original)
            cout << original << " is an Armstrong number." << endl;
        else
            cout << original << " is not an Armstrong number." << endl;
    }

    return 0;
}
