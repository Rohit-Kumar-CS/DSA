#include <iostream>
#include <vector>
#include <algorithm> // Required for binary_search

using namespace std;

int main()
{
    vector<int> v = {1, 3, 6, 7}; // Vector must be sorted

    // # 1. Apply binary search to find 6
    bool found = binary_search(v.begin(), v.end(), 6);
    cout << "Finding 6: " << found << endl; 

    // Apply binary search to find 5
    found = binary_search(v.begin(), v.end(), 5);
    cout << "Finding 5: " << found << endl;

    //# 2. Finding the Iterator of an Element
    auto it = find(v.begin(), v.end(), 6);

    if (it != v.end())
    {
        cout << "Element 6 found at index: " << distance(v.begin(), it) << endl;
    }
    else
    {
        cout << "Element not found." << endl;
    }

    // # 3. Lower Bound and Upper Bound

    // Find the lower bound of 6
    auto lb = lower_bound(v.begin(), v.end(), 6);
    cout << "Lower bound of 6 is at index: " << distance(v.begin(), lb) << endl; 

    // Find the upper bound of 6
    auto ub = upper_bound(v.begin(), v.end(), 6);
    cout << "Upper bound of 6 is at index: " << distance(v.begin(), ub) << endl; 

    // # 4. Max, Min, and Swap

    int a = 3, b = 5;

    // Find the maximum and minimum of two values
    cout << "Max of a and b: " << max(a, b) << endl; 
    cout << "Min of a and b: " << min(a, b) << endl; 

    // Swap the values of a and b
    swap(a, b);
    cout << "After swap, a = " << a << ", b = " << b << endl; 

    // # 5. Reverse a String

    string s = "abcd";
    reverse(s.begin(), s.end());
    cout << "Reversed string: " << s << endl; 

    // # 6. Rotate Elements in a Vector
    //  Rotate elements by 1 position
    rotate(v.begin(), v.begin() + 1, v.end());
    cout << "Rotated vector: ";
    for (int i : v)
    {
        cout << i << " ";
    }
    cout << endl; 

    // # 7. Sort a Vector
    sort(v.begin(), v.end());
    cout << "Sorted vector: ";
    for (int i : v)
    {
        cout << i << " ";
    }
    cout << endl; 
    return 0;
}
