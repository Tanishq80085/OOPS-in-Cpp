#include <iostream>
using namespace std;

int main() {
  
    int arr[3][3] = {{1, 2, 3},{4, 5, 6},{7, 8, 9} };

    int sum = 0;

    cout << "The 2D array is:\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << "\t";
            sum += arr[i][j]; 
        }
        cout << endl;
    }

    cout << "\nSum of all elements = " << sum << endl;

    return 0;
}
