/*
 * Problem: #560 Subarray Sum Equals K
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/subarray-sum-equals-k/
 * Approach: Used Prefix Sum with a Hash Map. Kept track of the running sum and how many times each sum has occurred. For each element, checked if (currentSum - k) was seen before; if yes, added its count to the answer. Then updated the current sum's frequency in the map.
 * Time Complexity: O(n) | Space Complexity: O(n)
 */

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int count= 0;
        int sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            if (sum == k) count++;
            if (mp.find(sum-k) != mp.end()) count+= mp[sum-k];
            mp[sum]++;
        }

        return count;
    }
};