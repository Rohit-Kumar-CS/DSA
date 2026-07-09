#include <iostream>
using namespace std;
bool search(int arr[], int n, int key)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            return 1;
        }
    }
    return 0;
}
int main()
{
    int arr[5] = {2, 7, 5, -12, 9};

    int key;
    cin >> key;

    bool ans = search(arr, 5, key);
    if (ans)
    {
        cout << "Present";
    }
    else
    {
        cout << "not present";
    }
}