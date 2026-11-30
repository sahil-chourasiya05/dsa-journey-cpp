/*
 * Problem: #26 Remove Duplicates from Sorted Array
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/remove-duplicates-from-sorted-array/
 * Approach: Used two pointers. Iterated with 'i' and placed unique elements at the position 'j', then incremented 'j'.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j = 1;
        int totalCount = 1;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] != nums[i - 1]) {
                nums[j] = nums[i];
                totalCount++;
                j++;
            }
        }

        return totalCount;
    }
};