/*
 * Problem: #34 Find First and Last Position of Element in Sorted Array
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/
 * Approach: Used two binary searches. First found the lower bound (first occurrence) of target. Verified existence, then found the upper bound and returned (last - 1) as the ending position.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if (nums.empty()) return {-1, -1};
        int n = nums.size();
        int low = 0, high = n - 1, first = n,last = n;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] >= target) {
                first = mid;
                high = mid - 1;
            } else low = mid + 1;    
        }
        
        if (first == n || nums[first] != target) return {-1, -1};
        low = 0, high = n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > target) {
                last = mid;
                high = mid - 1;
            } else low = mid + 1;
        }

        return {first, last - 1};
    }
};