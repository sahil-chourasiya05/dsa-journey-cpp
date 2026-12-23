/*
 * Problem: #153 Find Minimum in Rotated Sorted Array
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/
 * Approach: Used binary search. Compared nums[mid] with nums[high]. If nums[mid] > nums[high], the minimum lies in the right half (low = mid + 1). Otherwise, the minimum lies in the left half including mid (high = mid). Returned nums[low] at the end.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0, high = nums.size() - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > nums[high]) low = mid + 1;
            else high = mid;
        }

        return nums[low];
    }
};