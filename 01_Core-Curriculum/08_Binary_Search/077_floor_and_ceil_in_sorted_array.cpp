/*
 * Problem: Floor and Ceil in Sorted Array
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/floor-and-ceil-in-sorted-array
 * Approach: Used binary search. When nums[mid] == x, returned it as both floor and ceil. When nums[mid] > x, updated ceil and searched left. When nums[mid] < x, updated floor and searched right.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
   public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int low = 0;
        int high = nums.size() - 1;
        vector<int> ans = {-1, -1};

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] == x) {
                return {nums[mid], nums[mid]};
            } else if (nums[mid] > x) {
                ans[1] = nums[mid];
                high = mid - 1;
            } else {
                ans[0] = nums[mid];
                low = mid + 1;
            }
        }

        return ans;
    }
};