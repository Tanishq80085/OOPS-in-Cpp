#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1,2,4,5,4,7};

    int size = sizeof(arr) / sizeof(arr[0]);

    for (int i=0;i<size;i++)
    {
        cout << arr[i] << " " ;
    }
}