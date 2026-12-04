/*
 * Problem: #2149 Rearrange Array Elements by Sign
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/rearrange-array-elements-by-sign/
 * Approach: Used two pointers (posIdx and negIdx) to place positive and negative elements at alternate positions in a new result array.
 * Time Complexity: O(n) | Space Complexity: O(1) (excluding the output array)
 */

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> resultArray(n);
        int posIdx = 0;
        int negIdx = 1;
        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                resultArray[posIdx] = nums[i];
                posIdx +=2;
            } else {
                resultArray[negIdx] = nums[i];
                negIdx +=2;
            }
        }

        return resultArray;
    }
};