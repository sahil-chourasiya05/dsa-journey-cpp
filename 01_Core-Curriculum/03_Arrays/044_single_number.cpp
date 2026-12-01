/*
 * Problem: #136 Single Number
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/single-number/
 * Approach: Used XOR bitwise operation. Since every element appears twice except one, XORing all elements cancels out the duplicates and leaves the single number.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int xorAll = 0;

        for (int i = 0; i < nums.size(); i++) {
            xorAll ^= nums[i];
        }

        return xorAll;
    }
};