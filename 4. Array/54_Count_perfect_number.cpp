#include <iostream>
using namespace std;

int main() {
    int arr[10];
    int count = 0;

    cout << "Enter 10 numbers: " << endl;

    for (int i = 0; i < 10; i++) 
    {
        cin >> arr[i];
    }

    
    for (int i = 0; i < 10; i++) {
        int num = arr[i];
        int sum = 0;

        if (num > 0) {
            for (int j = 1; j <= num / 2; j++) {
                if (num % j == 0)
                    sum += j;
            }

            if (sum == num)
                count++;
        }
    }

    cout << "\nCount of perfect numbers: " << count << endl;

    return 0;
}
