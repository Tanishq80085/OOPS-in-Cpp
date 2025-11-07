#include <iostream>
using namespace std;

int main() {
    int num, count = 1, firstEven = -1;

    cout << "Enter 10 numbers:" << endl;

    do {
        cin >> num;

        if (firstEven == -1 && num % 2 == 0) {
            firstEven = num;
        }

        count++;
    } while (count <= 10);

    if (firstEven != -1)
        cout << "The first even number is: " << firstEven << endl;
    else
        cout << "No even number was entered." << endl;

    return 0;
}
