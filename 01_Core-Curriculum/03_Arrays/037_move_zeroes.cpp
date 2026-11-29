/*
 * Problem: #283 Move Zeroes
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/move-zeroes/
 * Approach: Used two pointers. Shifted all non-zero elements to the front, then filled the remaining positions with zeros.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int idx = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                nums[idx] = nums[i];
                idx++;
            }
        }
        for (int j = idx; j < nums.size(); j++) {
            nums[j] = 0;
        }
    }
};