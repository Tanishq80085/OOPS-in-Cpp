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
        bool isPrime = true;

        if (num <= 1)
            isPrime = false;
        else {
            for (int j = 2; j * j <= num; j++) {
                if (num % j == 0) {
                    isPrime = false;
                    break;
                }
            }
        }

        if (isPrime)
            count++;
    }

    cout << "\nCount of prime numbers: " << count << endl;

    return 0;
}
