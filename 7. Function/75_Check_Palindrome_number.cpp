#include <iostream>
using namespace std;

bool isPalindrome(int num) {
    int original = num, reverse = 0;

    while (num != 0) {
        int digit = num % 10;
        reverse = reverse * 10 + digit;
        num /= 10;
    }

    return (original == reverse);
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (isPalindrome(number))
        cout << number << " is a palindrome number." << endl;
    else
        cout << number << " is not a palindrome number." << endl;

    return 0;
}
