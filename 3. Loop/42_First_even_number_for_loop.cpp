#include <iostream>
using namespace std;

int main() {
    int num, firstEven = -1; // -1 means not found yet

    cout << "Enter 10 numbers:" << endl;

    for (int i = 1; i <= 10; i++) {
        cin >> num;

        if (firstEven == -1 && num % 2 == 0) {
            firstEven = num;
        }
    }

    if (firstEven != -1)
        cout << "The first even number is: " << firstEven << endl;
    else
        cout << "No even number was entered." << endl;

    return 0;
}
