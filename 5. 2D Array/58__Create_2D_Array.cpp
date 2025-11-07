#include <iostream>
using namespace std;

int main()
{
    int arr[3][3] = {{00,10,20} , {01,11,22} , {02,12,22}};

     cout << "The 2D array is:\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}