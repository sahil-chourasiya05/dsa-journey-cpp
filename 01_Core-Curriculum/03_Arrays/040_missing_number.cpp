/*
 * Problem: #268 Missing Number
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/missing-number/
 * Approach: Calculated the expected sum of numbers from 0 to n using the formula n*(n+1)/2, then subtracted the actual sum of the array to find the missing number.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        long long n = nums.size();
        long long expected = n * (n + 1) / 2;
        long long actual = 0;
        for (int x = 0; x < n; x++) {
            actual += nums[x];
        }
        return expected - actual;
    }
};