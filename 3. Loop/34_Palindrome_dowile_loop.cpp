#include <iostream>
using namespace std;

int main() {
    int num, original, reversed = 0, remainder;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    do {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num = num / 10;
    } while (num != 0);

    for (int i = 0; i < 1; i++) { 
        if (original == reversed)
            cout << original << " is a palindrome." << endl;
        else
            cout << original << " is not a palindrome." << endl;
    }

    return 0;
}
