/*
 * Problem: #15 3Sum
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/3sum/
 * Approach: Sorted the array first, then used a fixed element and two pointers (j and k) to find triplets summing to zero. Skipped duplicates for all three pointers to avoid duplicate triplets.
 * Time Complexity: O(n^2) | Space Complexity: O(1) (excluding output array)
 */

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> values;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size()-1; i++) {
            if (i != 0 && nums[i] == nums[i - 1]) continue;
            int j = i + 1;
            int k = nums.size() - 1;
            while (j < k) {
                if (nums[i] + nums[j] + nums[k] < 0) j++;
                else if (nums[i] + nums[j] + nums[k] > 0) k--;
                else {
                    vector<int> temp = {nums[i], nums[j], nums[k]};
                    values.push_back(temp);
                    j++;
                    k--;
                    while (j < k && nums[j] == nums[j - 1]) j++;
                    while (j < k && nums[k] == nums[k + 1]) k--;
                }
            }
        }
        return values;
    }
};