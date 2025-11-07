#include <iostream>
using namespace std;

int main() {
    int arr1[3][3], arr2[3][3], product[3][3];

    cout << "Enter elements of first 3x3 array:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr1[i][j];
        }
    }

    cout << "\nEnter elements of second 3x3 array:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr2[i][j];
        }
    }

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            product[i][j] = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                product[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }

    cout << "\nProduct of the two arrays:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << product[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
