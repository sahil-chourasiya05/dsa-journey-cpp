/*
 * Problem: #31 Next Permutation
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/next-permutation/
 * Approach: Found the pivot from the right where nums[i] > nums[i-1]. Swapped it with the smallest larger element to its right, then reversed the suffix to get the next lexicographical permutation. Handled the descending array case by reversing the whole array.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int idx = -1;
        for (int i = nums.size() - 1; i > 0; i--) {
            if (nums[i] > nums[i - 1]) {
                idx = i - 1;
                break;
            }
        }
        if (idx == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }
        for (int j = nums.size() - 1; j > idx; j--) {
            if (nums[j] > nums[idx]) {
                swap(nums[j], nums[idx]);
                break;
            }
        }
        reverse(nums.begin() + idx + 1, nums.end());
    }
};