#include <iostream>
using namespace std;

int main() {
    int arr[10];
    int count = 0;

    cout << "Enter 10 numbers: " << endl;

    for (int i = 0; i < 10; i++) {
        cin >> arr[i];

        if ((arr[i] >= 10 && arr[i] <= 99) || (arr[i] <= -10 && arr[i] >= -99)) {
            if (arr[i] % 2 == 0) {
                count++;
            }
        }
    }

    cout << "\nCount of 2-digit even numbers: " << count << endl;

    return 0;
}
