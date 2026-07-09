#include <iostream>
#include <vector>
using namespace std;

int getPivot(vector<int>& arr, int n) {
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s) / 2;

    while (s < e) {
        if (arr[mid] >= arr[0]) {
            s = mid + 1;
        } else {
            e = mid;
        }
        mid = s + (e - s) / 2;
    }
    cout << "Pivot found at index: " << s << " with value: " << arr[s] << endl; // Debug statement
    return s;
}

int binarySearch(vector<int>& arr, int s, int e, int key) {
    int start = s;
    int end = e;
    int mid = start + (end - start) / 2;

    while (start <= end) {
        cout << "Binary search range: [" << start << ", " << end << "] with mid at " << mid << endl; // Debug statement
        if (arr[mid] == key) {
            return mid;
        }
        if (key > arr[mid]) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
        mid = start + (end - start) / 2;
    }
    return -1;
}

int findPosition(vector<int>& arr, int n, int k) {
    int pivot = getPivot(arr, n);
    if (k >= arr[pivot] && k <= arr[n - 1]) {
        cout << "Searching in the right half from pivot " << pivot << " to " << n - 1 << endl; // Debug statement
        return binarySearch(arr, pivot, n - 1, k);
    } else {
        cout << "Searching in the left half from 0 to " << pivot - 1 << endl; // Debug statement
        return binarySearch(arr, 0, pivot - 1, k);
    }
}

int main() {
    vector<int> arr = {7, 8, 1, 3, 2};
    int key = 2;
    int position = findPosition(arr, arr.size(), key);
    cout << "Position of " << key << " is " << position << endl;
    return 0;
}
