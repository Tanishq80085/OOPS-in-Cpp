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
    if (temp == 0)
        digits = 1;
    else {
        do {
            temp /= 10;
            digits++;
        } while (temp != 0);
    }

    temp = num;
    result = 0;
    do {
        remainder = temp % 10;
        result += pow(remainder, digits);
        temp /= 10;
    } while (temp != 0);

    do {
        if ((int)result == original)
            cout << original << " is an Armstrong number." << endl;
        else
            cout << original << " is not an Armstrong number." << endl;
    } while (false); 
    return 0;
}
