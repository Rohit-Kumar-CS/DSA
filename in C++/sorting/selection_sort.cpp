#include <iostream>
using namespace std;

void shorting(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i; // Initialize minIndex to i
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        swap(arr[minIndex], arr[i]); 
    }
}

int main()
{
    int arr[5] = {3, 46, 23, 1, 23};
    int n = sizeof(arr) / sizeof(arr[0]);

    shorting(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
