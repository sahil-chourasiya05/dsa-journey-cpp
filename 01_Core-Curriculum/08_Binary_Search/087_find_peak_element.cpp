/*
 * Problem: #162 Find Peak Element
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/find-peak-element/
 * Approach: Used binary search with slope comparison. Handled edge cases first. At each step, checked if mid is a peak; otherwise, moved toward the side where the slope rises (nums[mid] < nums[mid-1] -> left, else right).
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 0;
        if (nums[n - 1] > nums[n - 2]) return n - 1;
        if (nums[0] > nums[1]) return 0;

        int low = 1, high = n-1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > nums[mid - 1] && nums[mid] > nums[mid + 1]) return mid;
            else if (nums[mid] < nums[mid - 1]) high = mid - 1;
            else low = mid + 1;
        }

        return -1;
    }
};