#include <iostream>
using namespace std;
int sorting(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        int temp = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (arr[j] > temp)
            {
                arr[j + 1] = arr[j];
            }
            else
            {
                break;
            }
        }
        arr[j + 1] = temp;
    }
}

int main()
{
    int arr[6] = {45, 3, 5, 6, 2, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
     cout<<n<<endl;
    sorting(arr, n);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }
}