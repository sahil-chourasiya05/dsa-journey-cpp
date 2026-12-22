/*
 * Problem: #33 Search in Rotated Sorted Array
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/search-in-rotated-sorted-array/
 * Approach: Used binary search with rotation handling. Determined whether mid lies in the left or right sorted half by comparing nums[mid] with nums[low], then narrowed the search range based on the target's position within the sorted half.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] < nums[low]) {
                if (nums[mid] > target || nums[high] < target) high = mid - 1;
                else low = mid + 1;
            } else {
                if (nums[low] > target || nums[mid] < target) low = mid + 1;
                else high = mid - 1;
            }
        }

        return -1;
    }
};