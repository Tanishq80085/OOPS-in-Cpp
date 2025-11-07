#include <iostream>
using namespace std;

int main() {
    int arr[10];
    int sum = 0;

    cout << "Enter 10 numbers: " << endl;

    for(int i = 0; i < 10; i++)
    {
        cin >> arr[i];
        sum += arr[i];  
    }

   
    cout << "\nThe sum of the 10 numbers is: " << sum << endl;

    return 0;
}
