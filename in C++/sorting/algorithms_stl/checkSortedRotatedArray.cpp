#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    bool check(vector<int>& nums) {
        int cnt = 0;

        // Count the number of inversions in the array
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] < nums[i - 1]) 
                cnt++;
        }

        // Check the circular boundary condition
        if (nums[nums.size() - 1] > nums[0])
            cnt++;

        // The array is a rotated sorted array if there is at most one inversion
        return cnt <= 1;
    }
};

// Example usage:
int main() {
    Solution sol;
    vector<int> nums1 = {3, 4, 5, 1, 2};  // Example of a rotated sorted array
    vector<int> nums2 = {2, 1, 3, 4};     // Not a rotated sorted array
    
    bool result1 = sol.check(nums1);  // Should return true
    bool result2 = sol.check(nums2);  // Should return false
    cout<<result1<<endl;
    cout<<result2<<endl;
    return 0;
}
