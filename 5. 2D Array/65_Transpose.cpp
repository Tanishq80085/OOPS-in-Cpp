#include <iostream>
using namespace std;

int main() {
    int arr[3][3], trans[3][3];

    cout << "Enter elements of array:\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "\nOriginal 2D array:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            trans[j][i] = arr[i][j];
        }
    }

    cout << "\nTranspose of the array:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << trans[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
