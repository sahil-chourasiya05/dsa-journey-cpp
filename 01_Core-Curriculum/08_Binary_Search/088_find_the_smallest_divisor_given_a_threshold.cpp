/*
 * Problem: #1283 Find the Smallest Divisor Given a Threshold
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/
 * Approach: Used binary search on the divisor range [1, max(nums)]. For each candidate divisor, calculated the sum of ceil(nums[i] / mid) using integer division and remainder. If the sum was within threshold, moved left; otherwise, moved right.
 * Time Complexity: O(n log max) | Space Complexity: O(1)
 */

class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1, high = *max_element(nums.begin(), nums.end());
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long sum = 0;

            for (int i = 0; i < nums.size(); i++) {
                int q = nums[i] / mid;
                if (nums[i] % mid != 0) q++;
                sum += q;
            }
            if (sum <= threshold) {
                ans = mid;
                high = mid - 1;
            } else low = mid + 1;
        }
        return ans;
    }
};