#include <iostream>
using namespace std;

int main() {
    int arr[3][3];
    int palindromeCount = 0;

    cout << "Enter elements of 3x3 array:\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "\nThe 2D array is:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << "\t";

            int num = arr[i][j];
            int original = num;
            int reverse = 0;

            while (num != 0) {
                int digit = num % 10;
                reverse = reverse * 10 + digit;
                num /= 10;
            }

            if (reverse == original)
                palindromeCount++;
        }
        cout << endl;
    }

    cout << "\nTotal palindrome numbers in array = " << palindromeCount << endl;

    return 0;
}
