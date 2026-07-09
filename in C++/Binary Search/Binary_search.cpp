#include <iostream>
using namespace std;
int binarySearching(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;

    int mid = start + (end - start) / 2;

    while (start <= end)
    {
        if (arr[mid] == key)
        {
            return mid;
        }

        if (key > arr[mid])
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
        mid = start + (end - start) / 2;
    } 

    return -1;
}
int main()
{
    int even[6] = {6, 9, 16, 22, 29, 31};
    int odd[6] = {5, 13, 17, 22, 24, 38};
    int evenindexing = binarySearching(even, 6, 9);
    cout << "Element 9 is place on indexing : "<<evenindexing << endl;
    int oddindexing = binarySearching(odd, 6, 17);
    cout <<"Element 17 is place on indexing : "<< oddindexing << endl;
}