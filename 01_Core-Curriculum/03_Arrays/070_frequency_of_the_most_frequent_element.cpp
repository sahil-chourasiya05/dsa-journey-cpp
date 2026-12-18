/*
 * Problem: #1838 Frequency of the Most Frequent Element
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/frequency-of-the-most-frequent-element/
 * Approach: Sorted the array and used a sliding window with a running sum. For each window [l, r], checked if the cost to make all elements equal to nums[r] (nums[r] * windowSize - sum) is within k. If not, shrank the window from the left. Tracked the maximum window size.
 * Time Complexity: O(n log n) | Space Complexity: O(1)
 */

class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        long long sum = 0;
        int l = 0, r = 0, ans = 0;

        while (r < nums.size()) {
            sum += nums[r];

            while ((long long)nums[r] * (r - l + 1) - sum > k) {
                sum -= nums[l];
                l++;
            }

            ans = max(ans, r - l + 1);
            r++;
        }

        return ans;
    }
};