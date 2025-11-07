#include <iostream>
using namespace std;

int main() {
    int num, i = 2, isPrime = 1; 

    cout << "Enter a number: ";
    cin >> num;

    if (num <= 1) {
        cout << num << " is not a prime number." << endl;
        return 0;
    }

    do {
        if (num % i == 0) {
            isPrime = 0; 
            break;
        }
        i++;
    } while (i <= num / 2);

    if (isPrime == 1)
        cout << num << " is a prime number." << endl;
    else
        cout << num << " is not a prime number." << endl;

    return 0;
}
