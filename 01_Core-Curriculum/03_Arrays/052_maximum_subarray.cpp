/*
 * Problem: #53 Maximum Subarray
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/maximum-subarray/
 * Approach: Used Kadane's Algorithm. Maintained a running sum and reset it to 0 whenever it became negative, while keeping track of the maximum sum seen so far.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maximumSum = INT_MIN;
        int sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum = sum + nums[i];
            maximumSum = max(maximumSum, sum);
            if (sum < 0) sum = 0;
        }

        return maximumSum;
    }
};