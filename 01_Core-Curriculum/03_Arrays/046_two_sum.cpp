/*
 * Problem: #1 Two Sum
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/two-sum/
 * Approach: Used a Hash Map to store each element's value and its index. For each element, checked if its complement (target - current element) already exists in the map.
 * Time Complexity: O(n) | Space Complexity: O(n)
 */

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            if (mp.find(complement) != mp.end()) {
                return {mp[complement], i};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};