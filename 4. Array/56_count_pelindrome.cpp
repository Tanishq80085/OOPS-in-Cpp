#include <iostream>
using namespace std;

int main() {
    int arr[10];
    int count = 0;

    cout << "Enter 10 numbers: " << endl;

    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < 10; i++) {
        int num = arr[i];
        int original = num;
        int reverse = 0;

        while (num != 0) {
            int digit = num % 10;
            reverse = reverse * 10 + digit;
            num /= 10;
        }

        if (reverse == original)
            count++;
    }

    cout << "\nCount of palindrome numbers: " << count << endl;

    return 0;
}
