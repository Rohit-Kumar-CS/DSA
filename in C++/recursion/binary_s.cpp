#include<iostream>
using namespace std;

int findIdx(int arr[], int s, int e, int key) {
    // Base case: key not found
    if (s > e)
        return -1;
    
    // Find mid-point
    int mid = s + (e - s) / 2;

    // If key is found
    if (arr[mid] == key)
        return mid;

    // If key is greater, search in the right part
    if (arr[mid] < key)
        return findIdx(arr, mid + 1, e, key);

    // If key is smaller, search in the left part
    return findIdx(arr, s, mid - 1, key);
}

int main() {
    int arr[10] = {2, 4, 6, 8, 10, 13, 15, 17, 19, 20};
    int size = sizeof(arr) / sizeof(arr[0]);

    // Call findIdx and store the result
    int ans = findIdx(arr, 0, size - 1, 16);

    // Output result
    if (ans != -1)
        cout << "Key found at index: " << ans << endl;
    else
        cout << "Key not found" << endl;

    return 0;
}
