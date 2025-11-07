#include <iostream>
using namespace std;

void fibonacciSeries(int n) {
    int first = 0, second = 1, next;

    cout << "Fibonacci Series: ";
    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            cout << first << " ";
            continue;
        }
        if (i == 2) {
            cout << second << " ";
            continue;
        }
        next = first + second;
        cout << next << " ";
        first = second;
        second = next;
    }
    cout << endl;
}

int main() {
    int terms;
    cout << "Enter number of terms: ";
    cin >> terms;

    fibonacciSeries(terms);

    return 0;
}
