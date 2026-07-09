#include <iostream>
using namespace std;
void MoveZero(int arr[], int n)
{
    int j = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] != 0)
        {
            arr[j++] = arr[i];
        }
    }
    while (j < n)
    {
        arr[j++] = 0;
    }
}
void print(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int arr[7] = {4, 0, 2, 6, 0, 0, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    MoveZero(arr, n);
    print(arr, n);
}