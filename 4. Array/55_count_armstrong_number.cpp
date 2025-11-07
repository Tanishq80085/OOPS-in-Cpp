#include <iostream>
#include <cmath>  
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
        int original = num;
        int sum = 0;
        int digits = 0;

        int temp = num;
        while (temp != 0) {
            digits++;
            temp /= 10;
        }

        temp = num;
        while (temp != 0) {
            int rem = temp % 10;
            sum += pow(rem, digits);
            temp /= 10;
        }

        if (sum == original)
            count++;
    }

    cout << "\nCount of Armstrong numbers: " << count << endl;

    return 0;
}
