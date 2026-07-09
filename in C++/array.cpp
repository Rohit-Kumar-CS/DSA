#include <iostream>
#include <climits> // Include this for INT_MIN
using namespace std;

int getmax(int num[], int n)
{
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (num[i] > max)
        {
            max = num[i];
        }
    }
    return max;
}
int getmin(int num[], int n)
{
    int min = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (num[i] < min)
        {
            min = num[i];
        }
    }
    return min;
}
int main()
{
    int array[4];
    int length = sizeof(array) / sizeof(array[0]);

    cout << "Enter 4 integers: ";
    for (int i = 0; i < length; i++)
    {
        cin >> array[i];
    }

    cout << "Array elements: ";
    for (int i = 0; i < length; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;

    int maxElement = getmax(array, length); // Correctly call the getmax function
    int minElement = getmin(array, length); // Correctly call the getmax function

    cout << "Maximum element: " << maxElement << endl;
    cout << "Minmum element: " << minElement << endl;

    return 0;
}
