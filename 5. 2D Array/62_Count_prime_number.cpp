#include <iostream>
using namespace std;

int main() {
    int arr[3][3];
    int primeCount = 0;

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
            bool isPrime = true;

            if (num <= 1)
                isPrime = false;
            else {
                for (int k = 2; k * k <= num; k++) {
                    if (num % k == 0) {
                        isPrime = false;
                        break;
                    }
                }
            }

            if (isPrime)
                primeCount++;
        }
        cout << endl;
    }

    cout << "\nTotal prime numbers in array = " << primeCount << endl;

    return 0;
}
