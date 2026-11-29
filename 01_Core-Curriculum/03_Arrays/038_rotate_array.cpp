/*
 * Problem: #189 Rotate Array
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/rotate-array/
 * Approach: Used the three-reversal technique. Reversed the first n-k elements, then the last k elements, and finally the entire array.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        reverse(nums.begin(), nums.begin() + (n - k));
        reverse(nums.begin() + (n - k), nums.end());
        reverse(nums.begin(), nums.end());
    }
};