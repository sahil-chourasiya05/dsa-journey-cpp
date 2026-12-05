/*
 * Problem: #75 Sort Colors
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/sort-colors/
 * Approach: Used Dutch National Flag algorithm with three pointers (low, mid, high) to sort the array in a single pass, placing 0s at the beginning and 2s at the end.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;

        while (mid <= high) {
            if (nums[mid] == 0) {
                swap(nums[mid], nums[low]);
                low++;
                mid++;
            } else if (nums[mid] == 1) {
                mid++;
            } else {
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};