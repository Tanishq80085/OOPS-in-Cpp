#include <iostream>
using namespace std;

int main() {
    int arr[3][3];
    int maxNum;

    cout << "Enter elements of array:\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr[i][j];

            if (i == 0 && j == 0)
                maxNum = arr[i][j];  
            else if (arr[i][j] > maxNum)
                maxNum = arr[i][j];
        }
    }

    cout << "\nThe 2D array is:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\nMaximum number in array = " << maxNum << endl;

    return 0;
}
