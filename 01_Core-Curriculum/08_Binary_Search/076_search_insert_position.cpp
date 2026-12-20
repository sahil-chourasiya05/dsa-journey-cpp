/*
 * Problem: #35 Search Insert Position
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/search-insert-position/
 * Approach: Used binary search. If target found, returned mid. Otherwise, tracked the smallest index where nums[mid] > target and returned it as the insert position.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;
        int idx = nums.size();

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] > target) {
                high = mid - 1;
                idx = mid;
            } else {
                low = mid + 1;
            }
        }
        return idx;
    }
};