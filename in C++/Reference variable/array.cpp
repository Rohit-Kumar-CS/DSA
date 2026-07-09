#include <iostream>
using namespace std;
int sum(int *arr, int n)
{
    int sum = 0;
    for (int j = 0; j < n; j++)
    {
        sum += arr[j];
    }
    return sum;
}
int main()
{
    int n;
    cin >> n;

    int *arr = new int[5];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int ans = sum(arr, n);
    cout << ans << endl;
}