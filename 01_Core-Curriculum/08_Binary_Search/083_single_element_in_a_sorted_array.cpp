/*
 * Problem: #540 Single Element in a Sorted Array
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/single-element-in-a-sorted-array/
 * Approach: Used binary search with pair parity. Handled edge cases first. In each step, checked if nums[mid] is the unique element; otherwise, used index parity (even/odd) to determine whether the single element lies in the left or right half.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        if (nums.size() == 1) return nums[0];
        int low = 1, high = nums.size() - 2;

        if (nums[0] != nums[1]) return nums[0];
        if (nums.back() != nums[high]) return nums.back();

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] != nums[mid - 1] && nums[mid] != nums[mid + 1]) return nums[mid];
            if ((mid % 2 == 1 && nums[mid - 1] != nums[mid]) ||
                (mid % 2 == 0 && nums[mid + 1] != nums[mid])) high = mid - 1;
            else low = mid + 1;
        }

        return -1;
    }
};