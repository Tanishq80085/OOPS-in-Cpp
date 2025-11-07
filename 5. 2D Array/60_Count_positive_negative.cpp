#include <iostream>
using namespace std;

int main() {
    int arr[3][3];
    int positive = 0, negative = 0;

    cout << "Enter elements of array:\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {;
            cin >> arr[i][j];

            if (arr[i][j] > 0)
                positive++;
            else if (arr[i][j] < 0)
                negative++;
        }
    }


    cout << "\nThe 2D array is:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }


    cout << "\nTotal positive numbers: " << positive;
    cout << "\nTotal negative numbers: " << negative << endl;

    return 0;
}
